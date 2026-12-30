"""Copies original object events into the vertical slice and writes the object .yy.

Usage (from repo root):
    python -B rea/NYKRA_Reconstructed/Tools/generate_player_object.py

The event files at the repository root (oPlayer/*.gml, parNote/*.gml) are the author's own source, so
they are copied verbatim under a one-line header (plan section 2, milestone 3.3). What makes them run
here is everything they call: the reconstructed scripts, provisional_player_stubs and the imported assets.
The generated .yy files keep the original flags, parent, sprite and mask from objects-metadata.json.
"""
import re
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
from yyp_edit import update_yyp  # noqa: E402

REA = TOOLS.parent
REPO = REA.parents[1]
PROJECT = REA / "GameMakerProject"
EVENT_TYPES = {"Create": 0, "Destroy": 1, "Alarm": 2, "Step": 3, "Collision": 4, "Other": 7, "Draw": 8, "KeyPress": 9, "KeyRelease": 10, "Gesture": 13}
# object -> (parent object or None, sprite or None, mask sprite or None, persistent)
OBJECTS = {
    "oPlayer": ("parEntity", "sBnd_player", "sBnd_player", True),
    "parNote": (None, "sNote_Small", None, False),
    "oNote": ("parNote", "sNote_Small", None, False),  # no events of its own (only an empty PreCreate)
    "parDialogue": ("parSAVE", None, None, False),  # dialogue system (plan 0.7 item 6): 6 original events, no sprite
    "oControl": (None, None, None, True),  # milestone 4.1a: the author's 25 events replace the provisional object (flags from objects-metadata.json)
}


# (object, event file) -> debug block placed between the header and the verbatim original (P48). The original text
# stays byte for byte at the end of the file; the block only reads state and logs, it never changes it.
DEBUG_PREFIX = {
    ("parDialogue", "Draw_73.gml"): (
        "// P48 debug (not original): logs range enter/leave, open, line changes, voice and close. Remove when no longer needed.\n"
        'if (!variable_instance_exists(id, "dbg_on")) { dbg_on = 0; dbg_t = -1; dbg_near = 0; dbg_sp = 0; }\n'
        "if (instance_exists(oPlayer)) {\n"
        "    var _dbg_d = point_distance(x, y, oPlayer.x, oPlayer.y);\n"
        '    var _dbg_near = variable_instance_exists(id, "trigger_distance") && (_dbg_d <= trigger_distance);  // oDlg_start1 has trigger 1: no distance\n'
        "    if (_dbg_near != dbg_near) {\n"
        "        dbg_near = _dbg_near;\n"
        '        log_note("dialogue: " + object_get_name(object_index) + (_dbg_near ? " player in range" : " player left range")\n'
        '            + " d=" + string(floor(_dbg_d)) + " player=(" + string(floor(oPlayer.x)) + "," + string(floor(oPlayer.y)) + ")"\n'
        '            + " game_dialogue=" + string(oControl.game_dialogue) + " DIALOGUE_OPEN=" + string(DIALOGUE_OPEN)\n'
        '            + " trigger=" + string(trigger) + " end_exit=" + string(end_exit));\n'
        "    }\n"
        "}\n"
        "if (sound_playing > dbg_sp) log_note(\"dialogue: \" + object_get_name(object_index) + \" voice started, line \" + string(dlg_t));\n"
        "dbg_sp = sound_playing;\n"
        "if (on != dbg_on) {\n"
        "    dbg_on = on;\n"
        '    log_note("dialogue: " + object_get_name(object_index) + (on ? " opened" : " closed"));\n'
        "}\n"
        "if (on && dlg_t >= 0 && dlg_t != dbg_t) {\n"
        '    log_note("dialogue: " + object_get_name(object_index) + " line " + string(dlg_t) + " by " + string(dlg[dlg_t, 0]));\n'
        "}\n"
        "dbg_t = on ? dlg_t : -1;\n"
        "// end of P48 debug; the original follows\n"
    ),
    ("oControl", "Step_1.gml"): (
        "// P67 debug (not original): one timestamped line per key press, so an F5 report shows what was pressed and when.\n"
        "// It only reads state and logs. Remove when no longer needed.\n"
        "if (global.LOG_LEVEL >= 1) {\n"
        '    if (keyboard_check_pressed(global.kkl)) log_note("input: left");\n'
        '    if (keyboard_check_pressed(global.kkr)) log_note("input: right");\n'
        '    if (keyboard_check_pressed(global.kku)) log_note("input: up");\n'
        '    if (keyboard_check_pressed(global.kkd)) log_note("input: down");\n'
        '    if (keyboard_check_pressed(global.kkj)) log_note("input: jump");\n'
        '    if (keyboard_check_pressed(global.key_aenox)) log_note("input: aenox");\n'
        '    if (keyboard_check_pressed(global.key_telarod)) log_note("input: telarod");\n'
        '    if (keyboard_check_pressed(global.key_eo)) log_note("input: eo");\n'
        '    if (keyboard_check_pressed(global.key_inv)) log_note("input: inventory");\n'
        '    if (keyboard_check_pressed(vk_f6)) log_note("input: F6 (game_dialogue is " + string(game_dialogue) + " before KeyRelease_117)");\n'
        "}\n"
        "// end of P67 debug; the original follows\n"
    ),
}


def event_of(path):
    kind, _, num = path.stem.partition("_")
    if kind == "Collision":
        return 4, 0, num  # the number is the collided object's name
    return EVENT_TYPES[kind], int(num), None


def event_yy(path):
    kind, num, target = event_of(path)
    collision = f'{{"name":"{target}","path":"objects/{target}/{target}.yy",}}' if target else "null"
    return (f'    {{"$GMEvent":"v1","%Name":"","collisionObjectId":{collision},"eventNum":{num},"eventType":{kind},'
            '"isDnD":false,"name":"","resourceType":"GMEvent","resourceVersion":"2.0",},')


def ref(kind, name):
    return f'{{"name":"{name}","path":"{kind}/{name}/{name}.yy",}}' if name else "null"


def object_yy(name, events, parent, sprite, mask, persistent):
    return (
        "{\n"
        '  "$GMObject": "",\n'
        f'  "%Name": "{name}",\n'
        '  "eventList": [\n' + "\n".join(events) + "\n  ],\n"
        '  "managed": true,\n'
        f'  "name": "{name}",\n'
        '  "overriddenProperties": [],\n'
        '  "parent": {\n    "name": "Objects",\n    "path": "folders/Objects.yy",\n  },\n'
        f'  "parentObjectId": {ref("objects", parent)},\n'
        f'  "persistent": {"true" if persistent else "false"},\n'
        '  "physicsAngularDamping": 0.1,\n  "physicsDensity": 0.5,\n  "physicsFriction": 0.2,\n  "physicsGroup": 1,\n'
        '  "physicsKinematic": false,\n  "physicsLinearDamping": 0.1,\n  "physicsObject": false,\n'
        '  "physicsRestitution": 0.1,\n  "physicsSensor": false,\n  "physicsShape": 1,\n'
        '  "physicsShapePoints": [],\n  "physicsStartAwake": true,\n  "properties": [],\n'
        '  "resourceType": "GMObject",\n  "resourceVersion": "2.0",\n  "solid": false,\n'
        f'  "spriteId": {ref("sprites", sprite)},\n'
        f'  "spriteMaskId": {ref("sprites", mask)},\n'
        '  "visible": true,\n'
        "}\n"
    )


# (object, event file) -> [(original text, replacement)] applied to the verbatim copy (AGENTS.md rule 5). Each replacement
# keeps the line count and names its plan row; the test undoes them and checks the rest is still byte for byte the original.
# P61 (21/12, user F5 against the original build: "no original era centralizado"): the arrow sprite is symmetric about its
# origin (sArrow frame 0: 7x7 at 1,1 of 9x9, origin 4,4, rotated -45), so draw_sprite_ext at x puts it on x; the author's
# circle at x - 1 is centred under it in the shipped build but 1 px to the left in LTS 2026. The -1 is dropped here.
P61 = " // P61, not original: the original passes {old} (Tools/generate_player_object.py PATCHES)"
PATCHES = {
    ("parDialogue", "Draw_73.gml"): [
        ("draw_circle(_x2-1,_y2+2,4.75,0);", "draw_circle(_x2,_y2+2,4.75,0);" + P61.format(old="_x2-1")),
        ("draw_circle(_x2-1,_y2+2.5,4.75,0);", "draw_circle(_x2,_y2+2.5,4.75,0);" + P61.format(old="_x2-1")),
        ("draw_circle(cmx-1,mean(_y1+8,cy+ch)+11,5.5,0);", "draw_circle(cmx,mean(_y1+8,cy+ch)+11,5.5,0);" + P61.format(old="cmx-1")),
    ],
    # P66 (milestone 4.1a): the author's Create_0 has the editor values. The shipped build starts with START_GAME = 1
    # (YYC gml_Object_oControl_Create_0, ocontrol_create_annotated .c:406-411) and has final_scene = 0 as its line 2 (.c:339-343).
    ("oControl", "Create_0.gml"): [
        ("CONTROL_MODE = 0;\n\nrandomise();", "final_scene = 0; CONTROL_MODE = 0; // P66, not original: the shipped build sets final_scene = 0 here (.c:339-343)\n\nrandomise();"),
        # P76: the shipped build's fnt7 string has four more glyphs than this source (exe 0x20b6590: ..."<>?ū" + U+02BC..U+02BF,
        # 100 chars = the 100 frames of sFont7). Without them chr(700)-chr(703), the gamepad button hints, draw nothing.
        ('|:\\"<>?ū",1,1);', '|:\\"<>?ū"+chr(700)+chr(701)+chr(702)+chr(703),1,1); // P76, not original: the shipped string has the 4 gamepad glyphs'),
        ("START_GAME = 0;\n\nEO_SPAWN", "START_GAME = 1; // P66, not original: the original has 0 (editor value); the shipped build has 1 (.c:406-411)\n\nEO_SPAWN"),
    ],
    # P64: rmIntro is not in the vertical slice, and a bare unknown asset name is a runtime error on every Room Start.
    ("oControl", "Other_4.gml"): [
        ("if room==rmIntro || game_start==1 || main_menu!=0 {event_user(1); mode=-1;}",
         'if room==asset_get_index("rmIntro") || game_start==1 || main_menu!=0 {event_user(1); mode=-1;} // P64, not original: the original reads room==rmIntro (rmIntro is not in the project)'),
    ],
}

# P74: the shipped runtime ignored audio calls on handle -1; LTS 2026 stops with "Index did not map to an existing audio
# asset" (F5 of 23/12, oControl/Step_1 line 190). Each live music call is guarded on the handle, line count unchanged.
# Remove when every MUSIC[k] the scenes set is a real sound and the handles start valid.
def _audio_guard():
    lines = []
    for k in range(3):
        target = "(1/4.5)*VOLUME" if k == 0 else "1"
        for call in (f"audio_sound_gain(PLAYING_MUSIC[{k}],0,3000);", f"audio_sound_pitch(PLAYING_MUSIC[{k}],1);",
                     f"audio_sound_gain(PLAYING_MUSIC[{k}],0,0);", f"audio_sound_gain(PLAYING_MUSIC[{k}],{target},3000);"):
            lines.append((call, f"if (PLAYING_MUSIC[{k}]!=-1) {call} // P74"))
        play = f"PLAYING_MUSIC[{k}] = audio_play_sound(MUSIC[{k}],1,1);"
        lines.append((play, f"PLAYING_MUSIC[{k}] = (MUSIC[{k}]!=-1) ? audio_play_sound(MUSIC[{k}],1,1) : -1; // P74"))
    for call in ("if (VOLUME>0 && audio_is_paused(PLAYING_MUSIC[0])) audio_resume_sound(PLAYING_MUSIC[0]);",
                 "audio_sound_gain(PLAYING_MUSIC[0],(1/4.5)*VOLUME,1000);",
                 "if (VOLUME<=0 && audio_sound_get_gain(PLAYING_MUSIC[0])<=(0.075)) audio_pause_sound(PLAYING_MUSIC[0]);"):
        lines.append((call, f"if (PLAYING_MUSIC[0]!=-1) {call} // P74"))
    return lines


PATCHES[("oControl", "Step_1.gml")] = PATCHES.get(("oControl", "Step_1.gml"), []) + _audio_guard()

# P80 (user, 30/12: "da pra fazer o A tbm atuar como o pra cima quando o dialogo ta aberto?"). Not original. While a dialogue is
# open, the pad's A (F_d) presses global.kku once per press, which is the key parDialogue/Draw_73 advances with (lines 469, 525),
# instead of holding Space, so Keu does not jump mid-conversation. kku is released again on the next step unless the D-pad/stick
# holds up (GPU); with the dialogue closed, A jumps as before. An A that is still held when the dialogue closes (the press that
# ended the last line) does not jump until it is released (global.gp_a_dlg; F5 of 30/12: "ele fechou e a Keu pulou").
# Same line, line count unchanged.
PATCHES[("oControl", "Step_1.gml")].append((
    "if gamepad_button_check(i,F_d)  {keyboard_key_press(vk_space); GPJ=1} else  keyboard_key_release(vk_space);",
    "if gamepad_button_check(i,F_d)  {if (DIALOGUE_OPEN!=0) {keyboard_key_release(vk_space); if gamepad_button_check_pressed(i,F_d) keyboard_key_press(global.kku); global.gp_a_dlg=1;} "
    "else if (variable_global_exists(\"gp_a_dlg\") && global.gp_a_dlg) keyboard_key_release(vk_space); "
    "else keyboard_key_press(vk_space); GPJ=1} else  {keyboard_key_release(vk_space); global.gp_a_dlg=0;} "
    "if (GPU==-1 && !(DIALOGUE_OPEN!=0 && gamepad_button_check_pressed(i,F_d))) keyboard_key_release(global.kku); // P80, not original: A advances an open dialogue",
))

# P65: functions that GameMaker 2.3+ no longer has, replaced token by token in the event text (line count unchanged).
# (object, event file) -> {old function: expected number of calls}. array_length_1d(a) and array_height_2d(a) become
# array_length(a); array_length_2d(a, i) becomes array_length(a[i]). A count that differs fails the generator.
COMPAT = {
    ("oControl", "Draw_73.gml"): {"array_length_1d": 7, "array_height_2d": 6, "array_length_2d": 4},
    ("oControl", "Step_1.gml"): {"array_length_1d": 2},
}
COMPAT_HEADER = ("// P65 (not original): array_length_1d, array_height_2d and array_length_2d are written array_length (GameMaker 2.3+), "
                 "see COMPAT in Tools/generate_player_object.py\n")


def split_args(text, start):
    """Top-level arguments of the call whose '(' ends just before `start`; returns (args, index after the ')')."""
    depth, args, begin, i = 1, [], start, start
    while depth:
        c = text[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        elif c == "," and depth == 1:
            args.append(text[begin:i])
            begin = i + 1
        i += 1
    args.append(text[begin:i - 1])
    return args, i


def apply_compat(label, text, counts):
    for old, expected in counts.items():
        found = len(re.findall(rf"\b{old}\(", text))
        if found != expected:
            raise SystemExit(f"{label}: {old} found {found} times, expected {expected} (COMPAT)")
        if old != "array_length_2d":
            text = re.sub(rf"\b{old}\(", "array_length(", text)
            continue
        out, pos = [], 0
        for m in list(re.finditer(rf"\b{old}\(", text)):
            if m.start() < pos:
                raise SystemExit(f"{label}: nested {old} call")
            args, end = split_args(text, m.end())
            if len(args) != 2:
                raise SystemExit(f"{label}: {old} with {len(args)} arguments")
            out += [text[pos:m.start()], f"array_length({args[0].strip()}[{args[1].strip()}])"]
            pos = end
        text = "".join(out) + text[pos:]
    return text


def generate(name, parent, sprite, mask, persistent):
    out = PROJECT / "objects" / name
    out.mkdir(parents=True, exist_ok=True)
    files = sorted((REPO / name).glob("*.gml"))
    events = []
    for stale in sorted(out.glob("*.gml")):  # a provisional event the original does not have must not stay behind
        if stale.name not in {p.name for p in files}:
            stale.unlink()
            print(f"removed {name}/{stale.name} (not in the original)")
    for path in files:
        text = path.read_text(encoding="utf-8")
        debug = DEBUG_PREFIX.get((name, path.name), "")
        for old, new in PATCHES.get((name, path.name), []):
            if text.count(old) != 1:
                raise SystemExit(f"{name}/{path.name}: patch target {old!r} found {text.count(old)} times, expected 1")
            text = text.replace(old, new)
        compat = COMPAT.get((name, path.name))
        if compat:
            text = apply_compat(f"{name}/{path.name}", text, compat)
            debug = COMPAT_HEADER + debug
        (out / path.name).write_text(f"// Original {name}/{path.name}, copied verbatim by Tools/generate_player_object.py\n{debug}{text}",
                                     encoding="utf-8", newline="\n")
        events.append(event_yy(path))
    (out / f"{name}.yy").write_text(object_yy(name, events, parent, sprite, mask, persistent), encoding="utf-8", newline="\n")
    print(f"wrote {name} with {len(files)} events")


def main():
    for name, config in OBJECTS.items():
        generate(name, *config)
    update_yyp(PROJECT / "NYKRA_VerticalSlice.yyp",
               add_resources=[(n, f"objects/{n}/{n}.yy") for n in OBJECTS],
               add_audio_groups=["MUSIC_GROUP"])  # oControl/Step_0:36 loads it by name; 14 sndMCh_* sounds belong to it


if __name__ == "__main__":
    main()
