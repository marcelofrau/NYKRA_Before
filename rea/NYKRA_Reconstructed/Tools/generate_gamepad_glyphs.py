"""Replaces the four gamepad-button glyphs of the font sprites with Xbox-style buttons (plan row P77, NOT original).

Usage (from repo root):
    python -B rea/NYKRA_Reconstructed/Tools/generate_gamepad_glyphs.py

The shipped fonts draw chr(700)-chr(703) as a four-dot diamond with one dot lit (left, top, right, bottom). The user found it
confusing and chose filled Xbox buttons on 28/12/2026 (mockup row 3): chr(700) = X (left), 701 = Y (top), 702 = B (right),
703 = A (bottom), the Xbox face layout. A font tints its glyphs with the draw colour, so the buttons are one colour: a filled
circle with the letter cut out.

Only the frame PNGs of sFont7 (frames 96-99) and sFont1 (the frames of U+02BC..U+02BF in the fnt1 string) are rewritten,
in place, on the canvas generate_object_sprites.py wrote; the new glyph sits where the original diamond's bounding box was.
The originals stay in RecoveredAssets/Textures/Sprites/<sprite>/ and in git.
"""
import sys
import uuid
from pathlib import Path

from PIL import Image

TOOLS = Path(__file__).resolve().parent
REA = TOOLS.parent
PROJECT = REA / "GameMakerProject"
ORIGINALS = REA / "RecoveredAssets" / "Textures" / "Sprites"

# chr(700)..chr(703): X, Y, B, A
ORDER = "XYBA"
LETTERS = {
    "A": ["010", "101", "111", "101", "101"],
    "B": ["110", "101", "110", "101", "110"],
    "X": ["101", "101", "010", "101", "101"],
    "Y": ["101", "101", "010", "010", "010"],
}
CIRCLE = ["001111100", "011111110", "111111111", "111111111", "111111111",
          "111111111", "111111111", "011111110", "001111100"]
# (sprite, frame index of chr(700)); fnt1: " A..Za..z1234567890!?/`.,_>-+*[]():|~=#$'ū@" then U+02BC.. (oControl/Create_0.gml:211)
FONTS = [("sFont7", 96), ("sFont1", 87)]


def guid(name, kind, index=0):  # same as generate_object_sprites.py, so the paths match the .yy
    return str(uuid.uuid5(uuid.NAMESPACE_URL, f"nykra/{name}/{kind}/{index}"))


def button(letter):
    im = Image.new("RGBA", (9, 9), (0, 0, 0, 0))
    px = im.load()
    for y, row in enumerate(CIRCLE):
        for x, c in enumerate(row):
            if c == "1":
                px[x, y] = (255, 255, 255, 255)
    for y, row in enumerate(LETTERS[letter]):
        for x, c in enumerate(row):
            if c == "1":
                px[3 + x, 2 + y] = (0, 0, 0, 0)
    return im


def main():
    for sprite, first in FONTS:
        folder = PROJECT / "sprites" / sprite
        for k, letter in enumerate(ORDER):
            i = first + k
            frame = folder / f"{guid(sprite, 'frame', i)}.png"
            layer = folder / "layers" / guid(sprite, "frame", i) / f"{guid(sprite, 'layer')}.png"
            # the original glyph's box on the restored canvas: the generated frame if it is still the original, else
            # the recovered frame placed the same way (the recovered PNG is the cropped glyph)
            canvas = Image.open(frame).convert("RGBA")
            original = Image.open(ORIGINALS / sprite / f"{sprite}_{i}.png").convert("RGBA")
            box = canvas.getbbox()
            if box is None or (box[2] - box[0], box[3] - box[1]) != original.size and (box[2] - box[0], box[3] - box[1]) != (9, 9):
                raise SystemExit(f"{sprite} frame {i}: unexpected glyph box {box} (original {original.size})")
            left, bottom = box[0], box[3]
            out = Image.new("RGBA", canvas.size, (0, 0, 0, 0))
            out.paste(button(letter), (left, bottom - 9))
            out.save(frame)
            out.save(layer)
            print(f"{sprite} frame {i} (chr({700 + k})) -> {letter}")


if __name__ == "__main__":
    main()
    sys.exit(0)
