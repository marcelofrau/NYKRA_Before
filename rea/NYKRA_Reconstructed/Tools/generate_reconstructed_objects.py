"""Writes the object .yy files of objects whose event files were reconstructed by hand.

Usage (from repo root):
    python -B rea/NYKRA_Reconstructed/Tools/generate_reconstructed_objects.py

The event .gml files live in GameMakerProject/objects/<name>/ (written from the decompilation); this tool
only lists them in <name>.yy (event type and number come from the file name: Create_0, Step_1, Draw_73...),
with the parent, sprite and flags of objects-metadata.json, and registers the objects in the .yyp.
"""
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
from generate_player_object import event_yy, object_yy, PROJECT  # noqa: E402
from yyp_edit import update_yyp  # noqa: E402

# object -> (parent object, sprite, persistent, mask). A sprite is linked only when the object's own events
# make it draw as the original does (plan P3). Diode/timer currently reuse oWire's Draw_0 (P34, provisional).
OBJECTS = {
    "oInput_pp": (None, "sInput_pp", False, None),
    "oVIEW_CONSTRICT": (None, "sVIEW_CONSTRICT", False, None),
    "oDoor_Origin": (None, "sMal_Door1", False, None),
    "parDoor_Flat": ("parSAVE", None, False, None),
    "oMal_Door_Flat": ("parDoor_Flat", "sMal_Door_Flat", False, None),
    # Wires draw sprite_index in Draw_0; oWire_DIODE_D and oWire_TIMER use their own YYC-ported Draw_0.
    "oWire": ("parWire", "sWire", False, "sWire"),
    "oWire_DIODE_D": ("oWire", "sWire_DIODE", False, "sWire_DIODE"),
    "oWire_TIMER": ("oWire", "sWire_TIMER", False, "sWire_TIMER"),
    # 24/11 (plan 0.5): the Maldis sun outdoors (_SET_SCENE creates oSun_Mal) and the lamps of rmMal_1.
    "parSun_Glow": (None, None, False, None),
    "oSun_Mal": ("parSun_Glow", None, False, None),
    "oLight_Glow": (None, None, False, None),
    # 24/11 (plan 0.7 item 1): the red fragments of rmMal_1 and the singleton drawer their Create spawns.
    "parGnarcier": (None, None, False, None),
    "oGnarcier_s": ("parGnarcier", "sGnar_s", False, "sGnar_s"),
    "oGnarcier_m": ("parGnarcier", "sGnar_m", False, "sGnar_m"),
    "oGnarcier_b": ("parGnarcier", "sGnar_b", False, "sGnar_b"),
    "DRAW_GNARCIER": (None, None, False, None),
    # 03/12 (plan 0.7 item 7): spawned by oOrigin/Draw_0 (statements 0x2e+); parent parFX is an event-less shell.
    "oExplode_small": ("parFX", "sExplode_small", False, None),
    # 04/12 (plan 0.7 item 7): the spark create_spark spawns (Index 606, no sprite, visible, depth 0).
    "oFx_Spark": ("parFX", None, False, None),
    # 04/12 (plan 0.7 item 7): the colour bolt oOrigin/Draw_0 spawns (Index 599, no sprite, visible, depth 0); Draw_0 is partial (P55).
    "oBolt_Colour": ("parFX", None, False, None),
    # 21/12 (user request): the red bolts oPlayer/Collision_parGnarcier spawns (Index 502, parFX, no sprite, visible, depth 0).
    "oBolt_iiem": ("parFX", None, False, None),
    # 26/11 (plan 0.7 item 5a): the world book of rmMal_1; sBook needs Tools/ExportSpritesRestored.csx + generate_object_sprites.py first.
    "oBook": (None, "sBook", False, None),
    # 26/11 (plan 0.7 item 5b): the book reader, created by open_book; no sprite (it draws everything in Draw_73, step 5c).
    "oBook_UI": (None, None, False, None),
    # 27/11 (plan 0.7 item 6): the two lines of Keu in rmMal_1; only a Create_0 each, the rest is parDialogue.
    "oDlg_Mal1": ("parDialogue", None, False, None),
    "oDlg_Mal2": ("parDialogue", None, False, None),
    # 04/12 (plan 0.7 item 7): the wake-up line of Keu, created by the end of oOrigin/Draw_0 (0xd0). Index 380; Create_0, Destroy_0, Other_10.
    "oDlg_start1": ("parDialogue", None, False, None),
    # 04/12 (plan 0.7 item 3): the controls overlay oDlg_start1/Other_10 creates (Index 646, no sprite); Create_0, Alarm_0, Draw_73.
    # Own events only: the YYC never calls the parent parControlsTut (which has events since 22/12, item 15; all three are overridden here).
    "oIntro_Controls": ("parControlsTut", None, False, None),
    # 22/12 (plan 0.7 item 15): the tutorial-prompt parent (Index 645, no sprite): Create_0, Alarm_0, Draw_73 from the YYC.
    # oIntro_Controls overrides all three, so only oControls_bag runs them.
    "parControlsTut": (None, None, False, None),
    # 22/12 (plan 0.7 item 15): the "E - Inventory" prompt oBook_UI/Draw_73 creates (Index 647); Create_0 calls event_inherited().
    "oControls_bag": ("parControlsTut", None, False, None),
    # 22/12 (plan 3.3e, P27): the flash line create_flashline spawns (Index 664, parent parFX, no sprite): Create_0, Draw_73.
    "oFlashline": ("parFX", None, False, None),
    # 23/12 (plan 3.3e, P27): the objects create_flash (Index 653, no parent), create_lighting_flash (660) and create_poly (673)
    # spawn; no sprites; Create_0 and Draw_73 from the YYC (decompiled/fxobj).
    "oFlash": (None, None, False, None),
    "oFlash_lighting": ("parFX", None, False, None),
    "oFx_poly": ("parFX", None, False, None),
    # 23/12 (plan 3.4c): NOT an original object. Save V1 (SAVE_MIGRATION_DESIGN.md): flushes the write save_game schedules,
    # saves on Game End (Other_3) and reads F8. Persistent; save_v1_ensure_object creates it.
    "oSave_V1": (None, None, True, None),
    # 23/12 (plan 4.1): the pause menu the original oControl/Draw_73 creates on ESC (Index 80, no parent, no sprite):
    # Create_0, Alarm_0, Step_1, Draw_73, Draw_77 from the YYC (decompiled/ocontrol_pause, ocontrol_pause_fn); P68-P70.
    "oControl_Pause": (None, None, False, None),
    # 30/12 (plan 4.1b): the main menu of rmMM (Index 697, no parent, no sprite, not persistent): Create_0, Alarm_0..3,
    # Destroy_0 (decompiled/mainmenu) and Draw_0 (asm only, decompiled/omainmenu_draw0_linear); Heptaverse screen P88.
    "oMainMenu": (None, None, False, None),
}


def main():
    for name, (parent, sprite, persistent, mask) in OBJECTS.items():
        folder = PROJECT / "objects" / name
        files = sorted(folder.glob("*.gml"))
        (folder / f"{name}.yy").write_text(
            object_yy(name, [event_yy(f) for f in files], parent, sprite, mask, persistent), encoding="utf-8", newline="\n")
        print(f"wrote {name}.yy with {len(files)} events")
    update_yyp(PROJECT / "NYKRA_VerticalSlice.yyp", add_resources=[(n, f"objects/{n}/{n}.yy") for n in OBJECTS])


if __name__ == "__main__":
    main()
