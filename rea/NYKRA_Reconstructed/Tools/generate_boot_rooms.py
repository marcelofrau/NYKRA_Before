"""Plan 4.1b (30/12/2026): the boot rooms of the original, INIT -> rmMM -> rmMAIN.

Usage (from repo root): python -B rea/NYKRA_Reconstructed/Tools/generate_boot_rooms.py

Writes GameMakerProject/rooms/INIT and rooms/rmMM (.yy plus RoomCreationCode.gml), moves the oControl instance from
rmMAIN to INIT (in the original oControl, which is persistent, sits in INIT: rooms-metadata.json, instance 100001), and
sets the room order INIT, rmMM, rmMAIN (general-info.json RoomOrder starts with these three). Room sizes, views, flags and
instances come from RecoveredAssets/Metadata/rooms-metadata.json. The .yy layout and version tags are copied from
rooms/rmMAIN/rmMAIN.yy, which the LTS IDE saved.

Creation code, from NativeAnalysis/decompiled/mainmenu_annotated/gml_Room_*_Create.c:
- INIT: always calls func_0x1416f8330();
- rmMM: calls it when oControl.main_menu == 0 (FUN_1416d0010(0x4f, 0x18a9c/*var:main_menu*/, ...), compare with 0).
func_0x1416f8330 has no arguments and its body is MOV ECX,[0x14219b604]; JMP 0x1417c21c0 (room_fn_asm/room_fns.asm):
read as room_goto_next() (plan section 7, P85).
"""
import json
import re
import shutil
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
from yyp_edit import update_yyp  # noqa: E402

REA = TOOLS.parent
PROJECT = REA / "GameMakerProject"
ROOMS_META = REA / "RecoveredAssets" / "Metadata" / "rooms-metadata.json"
YYP = PROJECT / "NYKRA_VerticalSlice.yyp"

CREATION_CODE = {
    "INIT": (
        "// Reconstructed from gml_Room_INIT_Create @ 0x14021dd00 (NativeAnalysis/decompiled/mainmenu_annotated).\n"
        "// shortcut: func_0x1416f8330() (no arguments) read as room_goto_next(), P85. Upgrade: confirm in the runtime.\n"
        "room_goto_next();\n"
    ),
    "rmMM": (
        "// Reconstructed from gml_Room_rmMM_Create @ 0x14021dd80 (NativeAnalysis/decompiled/mainmenu_annotated).\n"
        "// Skips the main menu when oControl.main_menu == 0 (main_menu = START_GAME in the root oControl/Create_0.gml:121).\n"
        "// shortcut: func_0x1416f8330() read as room_goto_next(), P85.\n"
        "if (oControl.main_menu == 0) {\n"
        "    room_goto_next();\n"
        "}\n"
    ),
}

INSTANCE_NAMES = {100001: "inst_control", 100002: "inst_fade_in", 100003: "inst_is_inside", 100004: "inst_main_menu"}

VIEW_ON = ('    {{"hborder":32,"hport":{h},"hspeed":-1,"hview":{h},"inherit":false,"objectId":null,"vborder":32,'
           '"visible":true,"vspeed":-1,"wport":{w},"wview":{w},"xport":0,"xview":0,"yport":0,"yview":0,}},')
VIEW_OFF = ('    {"hborder":32,"hport":768,"hspeed":-1,"hview":768,"inherit":false,"objectId":null,"vborder":32,'
            '"visible":false,"vspeed":-1,"wport":1366,"wview":1366,"xport":0,"xview":0,"yport":0,"yview":0,},')


def instance_line(name, obj, x, y):
    return ('        {"$GMRInstance":"v4","%Name":"' + name + '","colour":4294967295,"frozen":false,"hasCreationCode":false,'
            '"ignore":false,"imageIndex":0,"imageSpeed":1.0,"inheritCode":false,"inheritedItemId":null,'
            '"inheritItemSettings":false,"isDnd":false,"name":"' + name + '","objectId":{"name":"' + obj + '","path":"objects/'
            + obj + '/' + obj + '.yy",},"properties":[],"resourceType":"GMRInstance","resourceVersion":"2.0","rotation":0.0,'
            '"scaleX":1.0,"scaleY":1.0,"x":' + f"{float(x)}" + ',"y":' + f"{float(y)}" + ',},')


def room_yy(meta):
    name = meta["Name"]
    flags = meta["Flags"]
    layers = {l["LayerType"]: l for l in meta["Layers"]}
    inst_layer, bg_layer = layers["Instances"], layers["Background"]
    instances = [(INSTANCE_NAMES[i["InstanceID"]], i["Object"], i["X"], i["Y"]) for i in inst_layer["Instances"]]
    order = "\n".join(f'    {{"name":"{n}","path":"rooms/{name}/{name}.yy",}},' for n, _, _, _ in instances)
    inst_lines = "\n".join(instance_line(*i) for i in instances)
    views = [VIEW_ON.format(w=v["ViewWidth"], h=v["ViewHeight"]) for v in meta["Views"]]
    views += [VIEW_OFF] * (8 - len(views))
    bool_ = lambda b: "true" if b else "false"
    return (
        "{\n"
        '  "$GMRoom":"v1",\n'
        f'  "%Name":"{name}",\n'
        f'  "creationCodeFile":"${{project_dir}}/rooms/{name}/RoomCreationCode.gml",\n'
        '  "inheritCode":false,\n'
        '  "inheritCreationOrder":false,\n'
        '  "inheritLayers":false,\n'
        '  "instanceCreationOrder":[\n' + order + "\n  ],\n"
        '  "isDnd":false,\n'
        '  "layers":[\n'
        '    {"$GMRInstanceLayer":"","%Name":"Instances","depth":' + str(inst_layer["LayerDepth"]) + ',"effectEnabled":true,'
        '"effectType":null,"gridX":32,"gridY":32,"hierarchyFrozen":false,"inheritLayerDepth":false,"inheritLayerSettings":false,'
        '"inheritSubLayers":true,"inheritVisibility":true,"instances":[\n' + inst_lines + "\n"
        '      ],"layers":[],"name":"Instances","properties":[],"resourceType":"GMRInstanceLayer","resourceVersion":"2.0",'
        '"userdefinedDepth":false,"visible":true,},\n'
        '    {"$GMRBackgroundLayer":"","%Name":"Background","animationFPS":15.0,"animationSpeedType":0,"colour":'
        + str(meta["BackgroundColor"]) + ',"depth":' + str(bg_layer["LayerDepth"]) + ',"effectEnabled":true,"effectType":null,'
        '"gridX":32,"gridY":32,"hierarchyFrozen":false,"hspeed":0.0,"htiled":false,"inheritLayerDepth":false,'
        '"inheritLayerSettings":false,"inheritSubLayers":true,"inheritVisibility":true,"layers":[],"name":"Background",'
        '"properties":[],"resourceType":"GMRBackgroundLayer","resourceVersion":"2.0","spriteId":null,"stretch":false,'
        '"userdefinedAnimFPS":false,"userdefinedDepth":false,"visible":' + bool_(bg_layer["IsVisible"]) + ',"vspeed":0.0,'
        '"vtiled":false,"x":0,"y":0,},\n'
        "  ],\n"
        f'  "name":"{name}",\n'
        '  "parent":{\n    "name":"NYKRA_VerticalSlice",\n    "path":"NYKRA_VerticalSlice.yyp",\n  },\n'
        '  "parentRoom":null,\n'
        '  "physicsSettings":{\n    "inheritPhysicsSettings":false,\n    "PhysicsWorld":false,\n'
        '    "PhysicsWorldGravityX":0.0,\n    "PhysicsWorldGravityY":10.0,\n    "PhysicsWorldPixToMetres":0.1,\n  },\n'
        '  "resourceType":"GMRoom",\n'
        '  "resourceVersion":"2.0",\n'
        '  "roomSettings":{\n'
        f'    "Height":{meta["Height"]},\n'
        '    "inheritRoomSettings":false,\n'
        f'    "persistent":{bool_(meta["Persistent"])},\n'
        f'    "Width":{meta["Width"]},\n'
        "  },\n"
        '  "sequenceId":null,\n'
        '  "views":[\n' + "\n".join(views) + "\n  ],\n"
        '  "viewSettings":{\n'
        f'    "clearDisplayBuffer":{bool_("DoNotClearDisplayBuffer" not in flags)},\n'
        f'    "clearViewBackground":{bool_("ShowColor" in flags)},\n'
        f'    "enableViews":{bool_("EnableViews" in flags)},\n'
        '    "inheritViewSettings":false,\n'
        "  },\n"
        '  "volume":1.0,\n'
        "}\n"
    )


def move_control_out_of_rmMAIN():
    path = PROJECT / "rooms" / "rmMAIN" / "rmMAIN.yy"
    text = path.read_text(encoding="utf-8")
    text = re.sub(r'\n    \{"name":"inst_control","path":"rooms/rmMAIN/rmMAIN\.yy",\},', "", text)
    text = re.sub(r'\n        \{"\$GMRInstance":"v4","%Name":"inst_control".*?\},\n', "\n", text)
    path.write_text(text, encoding="utf-8", newline="\n")


def set_room_order(names):
    text = YYP.read_text(encoding="utf-8")
    match = re.search(r'("RoomOrderNodes":\[\n)(.*?)(\n  \],\n)', text, re.S)
    body = "\n".join(f'    {{"roomId":{{"name":"{n}","path":"rooms/{n}/{n}.yy",}},}},' for n in names)
    YYP.write_text(text[:match.start(2)] + body + text[match.end(2):], encoding="utf-8", newline="\n")


INCLUDED = ["LOGO_NEW.png"]  # oMainMenu Create_0 [84] sprite_add("LOGO_NEW.png", ...); Alarm_0 sprite_delete(logo)


def add_included_files(names):
    """Copy Included Files byte for byte and list them in the .yyp, in the entry form the IDE wrote for SIGILS."""
    text = YYP.read_text(encoding="utf-8")
    match = re.search(r'("IncludedFiles":\[\n)(.*?)(\n  \],\n)', text, re.S)
    body = match.group(2)
    for name in names:
        shutil.copyfile(REA / "RecoveredAssets" / "Included Files" / name, PROJECT / "datafiles" / name)
        if f'"name":"{name}"' not in body:
            body += ('\n    {"$GMIncludedFile":"","%Name":"' + name + '","CopyToMask":-1,"filePath":"datafiles","name":"' + name
                     + '","resourceType":"GMIncludedFile","resourceVersion":"2.0",},')
    YYP.write_text(text[:match.start(2)] + body + text[match.end(2):], encoding="utf-8", newline="\n")


def main():
    rooms = {r["Name"]: r for r in json.loads(ROOMS_META.read_text(encoding="utf-8"))}
    for name in ("INIT", "rmMM"):
        out = PROJECT / "rooms" / name
        out.mkdir(parents=True, exist_ok=True)
        (out / f"{name}.yy").write_text(room_yy(rooms[name]), encoding="utf-8", newline="\n")
        (out / "RoomCreationCode.gml").write_text(CREATION_CODE[name], encoding="utf-8", newline="\n")
    move_control_out_of_rmMAIN()
    update_yyp(YYP, add_resources=[(n, f"rooms/{n}/{n}.yy") for n in ("INIT", "rmMM")])
    set_room_order(["INIT", "rmMM", "rmMAIN"])
    add_included_files(INCLUDED)
    print("wrote rooms INIT, rmMM; oControl moved to INIT; room order INIT, rmMM, rmMAIN")


if __name__ == "__main__":
    main()
