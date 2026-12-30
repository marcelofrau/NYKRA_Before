"""Generate PROVISIONAL shell objects (plan section 7, row P2) for the vertical slice.

Usage (from repo root):
    python -P rea/NYKRA_Reconstructed/Tools/generate_object_shells.py [level ...]

A shell has the real name, parent, persistence, solid and visible flags of the original
object (objects-metadata.json) and NO events and NO sprite, so it does nothing and draws
nothing. It exists so that map_load can instantiate the level, object_is_ancestor works,
and payload-carrying objects (doors, notes, ...) keep the object list in sync. Sprites
are added together with their events (plan row P3).

Shells are generated for every object type used by the given levels (default rmMal_Origin),
their parent chains, and the objects the reconstructed scripts name (EXTRA below). Objects
that have hand-written events (HAND_WRITTEN) are never touched.
"""
import json
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
import validate_formats as vf  # noqa: E402
from yyp_edit import update_yyp  # noqa: E402

REA = TOOLS.parent
PROJECT = REA / "GameMakerProject"
# Objects whose .yy is maintained by hand: provisional ones (oControl, oCamera) and the ones
# with reconstructed events or a sprite (parLeaves, oMal_Tree1).
HAND_WRITTEN = {
    "oControl", "oCamera", "oMal_Tree1", "parLeaves",
    "oOrigin",  # P21: Create_0, Alarm_0..3, Step_1 (parallax), Draw_0 (arch); cutscene pending
    "oGlow", "oGlw_yellow_m",  # point light parent + medium yellow glow in rmMal_o1
    "LIGHTING",  # author's original events (Tools/generate_lighting.py, P38)
    "parGlow_Beam",  # Create_0 reconstructed from the YYC (the three rays LIGHTING draws)
    "oGlow_Beam_L", "oGlow_Beam_S",  # own Create_0 in the YYC (offset 13.5 / 8.5), P41
    "parSun_Glow", "oSun_Mal", "oLight_Glow",  # 24/11, from decompiled/rmmal1_sun (generate_reconstructed_objects.py)
    "parGnarcier", "oGnarcier_s", "oGnarcier_m", "oGnarcier_b", "DRAW_GNARCIER",  # 24/11, plan 0.7 item 1
    "oMal_bg_leaves_bg", "oMal_bg_leaves_bg_fg", "oMal_bg_leaves_fg",
    "parGrass", "oGrass", "oGrass3",
    "parEntity",  # player stage 1: Create, Destroy, Step_1, Step_2 (provisional), Draw_77
    "oPlayer",  # player stage 1: the 21 original events (Tools/generate_player_object.py)
    "oFx",  # player stage 2: the particle create_fx spawns (reconstructed events)
    "oDlg_Mal1", "oDlg_Mal2",  # 27/11, plan 0.7 item 6: Create_0 from the YYC (generate_reconstructed_objects.py)
    "oDlg_start1",  # 04/12, plan 0.7 item 7: Create_0, Destroy_0, Other_10 from the YYC (generate_reconstructed_objects.py)
    "oIntro_Controls",  # 04/12, plan 0.7 item 3: Create_0, Alarm_0, Draw_73 from the YYC (generate_reconstructed_objects.py)
    "oFlashline",  # 22/12, plan 3.3e (P27): Create_0, Draw_73 from the YYC (generate_reconstructed_objects.py)
    "oFlash", "oFlash_lighting", "oFx_poly",  # 23/12, plan 3.3e (P27): Create_0, Draw_73 from the YYC (generate_reconstructed_objects.py)
    "oControl_Pause",  # 23/12, plan 4.1: pause menu from the YYC (generate_reconstructed_objects.py)
    "oMainMenu",  # 30/12, plan 4.1b: main menu from the YYC (generate_reconstructed_objects.py)
    "oSave_V1",  # 23/12, plan 3.4c: Save V1 object, not original (generate_reconstructed_objects.py)
    "parControlsTut", "oControls_bag",  # 22/12, plan 0.7 item 15: parent Create_0/Alarm_0/Draw_73, child Create_0 (generate_reconstructed_objects.py)
    "parDialogue",  # plan 0.7 item 6: the 6 original events (Tools/generate_player_object.py)
    "parNote", "oNote",  # stage 3: parNote's 4 original events; oNote only links the sprite (generate_player_object.py)
    # stage 3: reconstructed from the decompilation (Tools/generate_reconstructed_objects.py)
    "oInput_pp", "oVIEW_CONSTRICT", "oDoor_Origin", "oWire", "oWire_DIODE_D", "oWire_TIMER",
    "parDoor_Flat", "oMal_Door_Flat",
    "oDoor_chunky",  # chunky door: Create_0, Step_1, Draw_0 + linked sprite
    "oFade_in",  # Draw_73 cover restored 22/11/2026
    "oExplode_small",  # 03/12, plan 0.7 item 7: Create_0, Other_7, Draw_0 (generate_reconstructed_objects.py)
    "oFx_Spark",  # 04/12, plan 0.7 item 7: Create_0, Draw_0 (generate_reconstructed_objects.py)
    "oBolt_Colour",  # 04/12, plan 0.7 item 7: Create_0 + partial Draw_0 (generate_reconstructed_objects.py, P55)
    "oBolt_iiem",  # 21/12, user request: Create_0, Draw_0 (generate_reconstructed_objects.py, P55 .bss)
    "oBook",  # 26/11, plan 0.7 item 5a: Create_0, Alarm_0, Draw_0, Draw_73 (generate_reconstructed_objects.py)
    "oBook_UI",  # 26/11, plan 0.7 item 5b: Create_0, Destroy_0, temporary Draw_73 viewer (the real Draw_73 and Alarm_0 come in 5c)
}
# Objects named by map_load, clear_objects and _SET_SCENE that are evaluated on the path
# even when the level does not contain them (a missing asset is a runtime error).
EXTRA = [
    "oPlayer", "oEo", "PATH", "oFade_in", "oSAVE_WIRE", "oAenox_bound", "parLootable",
    "parDoor_out", "oBook", "oRoof_angle", "oIs_Inside", "oPlace_Player",
    "oSun_Mal", "oSun_Mex", "oSun_Irn", "oSun_Sep", "oSun_Quo", "oSun_Iie",
    "oTemp_Back_Leaves",  # created by parLeaves Create_0; its only event (PreCreate) is empty
    "oCamera_high", "oCamera_Point_Weak",  # named by the oCamera Step_2 follow branch
    # named by the original oPlayer events (player stage 1)
    "oAenox_Cell", "oAenox_Cell_Off", "oBolt_Colour", "oBolt_iiem", "oDlg_Aenox_1", "oDlg_Pod7",
    "oFx_OBSERVER", "oHeavybox_s", "oPod7_KS", "parAENOX", "parBreakable", "parDust", "parMob",
    "oFx",  # parent parDust is created by the closure
    "oControls_bag",  # created by oBook_UI/Draw_73 (5c); ported 22/12 (plan 0.7 item 15)
    "oIntro_Controls",  # created by oDlg_start1/Other_10 (Index 646); a shell until it is ported (P59)
]
FOLDER = ("Shells", "folders/Objects/Shells.yy")


def load_objects():
    return {o["Name"]: o for o in json.loads((vf.METADATA_DIR / "objects-metadata.json").read_text(encoding="utf-8"))}


def level_objects(levels, obj_by_name):
    sprites = {s["Name"] for s in json.loads((vf.METADATA_DIR / "sprites-metadata.json").read_text(encoding="utf-8"))}
    names = set()
    for level in levels:
        result = vf.parse_rmlvl(vf.INCLUDED_DIR / "level_data" / f"{level}.rmlvl", obj_by_name, sprites, with_details=True)
        names.update(o[0] for o in result["objects"])
    return names


def closure(names, obj_by_name):
    out = set()
    for name in names:
        while name and name in obj_by_name and name not in out:
            out.add(name)
            name = obj_by_name[name].get("Parent")
    return out


def shell_yy(obj):
    parent = obj.get("Parent")
    parent_id = f'{{"name":"{parent}","path":"objects/{parent}/{parent}.yy",}}' if parent else "null"
    # No sprite on a shell, even when the project has it: without the original events nothing
    # sets image_speed/image_index, so a linked sprite would animate on its own (oMal_Tree1
    # flickered on top of oLeavesProbe). Sprites arrive with their events (plan P3).
    sprite_id = "null"
    name = obj["Name"]
    flag = lambda value: "true" if value else "false"  # noqa: E731
    return (
        "{\n"
        '  "$GMObject": "",\n'
        f'  "%Name": "{name}",\n'
        '  "eventList": [],\n'
        '  "managed": true,\n'
        f'  "name": "{name}",\n'
        '  "overriddenProperties": [],\n'
        '  "parent": {\n'
        f'    "name": "{FOLDER[0]}",\n'
        f'    "path": "{FOLDER[1]}",\n'
        "  },\n"
        f'  "parentObjectId": {parent_id},\n'
        f'  "persistent": {flag(obj["Persistent"])},\n'
        '  "physicsAngularDamping": 0.1,\n'
        '  "physicsDensity": 0.5,\n'
        '  "physicsFriction": 0.2,\n'
        '  "physicsGroup": 1,\n'
        '  "physicsKinematic": false,\n'
        '  "physicsLinearDamping": 0.1,\n'
        '  "physicsObject": false,\n'
        '  "physicsRestitution": 0.1,\n'
        '  "physicsSensor": false,\n'
        '  "physicsShape": 1,\n'
        '  "physicsShapePoints": [],\n'
        '  "physicsStartAwake": true,\n'
        '  "properties": [],\n'
        '  "resourceType": "GMObject",\n'
        '  "resourceVersion": "2.0",\n'
        f'  "solid": {flag(obj["Solid"])},\n'
        f'  "spriteId": {sprite_id},\n'
        '  "spriteMaskId": null,\n'
        f'  "visible": {flag(obj["Visible"])},\n'
        "}\n"
    )


def shell_names(levels):
    obj_by_name = load_objects()
    wanted = level_objects(levels, obj_by_name) | set(EXTRA)
    return sorted(closure(wanted, obj_by_name) - HAND_WRITTEN), obj_by_name


def main(argv):
    levels = argv[1:] or ["rmMal_Origin"]
    names, obj_by_name = shell_names(levels)
    for name in names:
        out_dir = PROJECT / "objects" / name
        out_dir.mkdir(parents=True, exist_ok=True)
        (out_dir / f"{name}.yy").write_text(shell_yy(obj_by_name[name]), encoding="utf-8", newline="\n")
    hand_written = [n for n in sorted(HAND_WRITTEN) if (PROJECT / "objects" / n / f"{n}.yy").exists()]
    # The probes are replaced by the reconstructed map_load in 3.2b (plan section 7, P4);
    # clear_objects also destroys oLeavesProbe, because it is not persistent.
    update_yyp(PROJECT / "NYKRA_VerticalSlice.yyp",
               add_resources=[(n, f"objects/{n}/{n}.yy") for n in names + hand_written],
               remove_resources=["oLevelProbe", "oLeavesProbe"], add_folders=[FOLDER])
    print(f"wrote {len(names)} shell objects: {', '.join(names)}")


if __name__ == "__main__":
    main(sys.argv)
