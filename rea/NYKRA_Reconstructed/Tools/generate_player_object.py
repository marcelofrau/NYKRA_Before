"""Copies original object events into the vertical slice and writes the object .yy.

Usage (from repo root):
    python -B rea/NYKRA_Reconstructed/Tools/generate_player_object.py

The event files at the repository root (oPlayer/*.gml, parNote/*.gml) are the author's own source, so
they are copied verbatim under a one-line header (plan section 2, milestone 3.3). What makes them run
here is everything they call: the reconstructed scripts, provisional_player_stubs and the imported assets.
The generated .yy files keep the original flags, parent, sprite and mask from objects-metadata.json.
"""
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
from yyp_edit import update_yyp  # noqa: E402

REA = TOOLS.parent
REPO = REA.parents[1]
PROJECT = REA / "GameMakerProject"
EVENT_TYPES = {"Create": 0, "Destroy": 1, "Alarm": 2, "Step": 3, "Collision": 4, "Other": 7, "Draw": 8, "KeyPress": 9, "KeyRelease": 10}
# object -> (parent object or None, sprite or None, mask sprite or None, persistent)
OBJECTS = {
    "oPlayer": ("parEntity", "sBnd_player", "sBnd_player", True),
    "parNote": (None, "sNote_Small", None, False),
    "oNote": ("parNote", "sNote_Small", None, False),  # no events of its own (only an empty PreCreate)
    "parDialogue": ("parSAVE", None, None, False),  # dialogue system (plan 0.7 item 6): 6 original events, no sprite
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
}


def generate(name, parent, sprite, mask, persistent):
    out = PROJECT / "objects" / name
    out.mkdir(parents=True, exist_ok=True)
    files = sorted((REPO / name).glob("*.gml"))
    events = []
    for path in files:
        text = path.read_text(encoding="utf-8")
        debug = DEBUG_PREFIX.get((name, path.name), "")
        for old, new in PATCHES.get((name, path.name), []):
            if text.count(old) != 1:
                raise SystemExit(f"{name}/{path.name}: patch target {old!r} found {text.count(old)} times, expected 1")
            text = text.replace(old, new)
        (out / path.name).write_text(f"// Original {name}/{path.name}, copied verbatim by Tools/generate_player_object.py\n{debug}{text}",
                                     encoding="utf-8", newline="\n")
        events.append(event_yy(path))
    (out / f"{name}.yy").write_text(object_yy(name, events, parent, sprite, mask, persistent), encoding="utf-8", newline="\n")
    print(f"wrote {name} with {len(files)} events")


def main():
    for name, config in OBJECTS.items():
        generate(name, *config)
    update_yyp(PROJECT / "NYKRA_VerticalSlice.yyp",
               add_resources=[(n, f"objects/{n}/{n}.yy") for n in OBJECTS])


if __name__ == "__main__":
    main()
