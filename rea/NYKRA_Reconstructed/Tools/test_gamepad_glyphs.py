"""P77 (28/12/2026, user's choice): Xbox-style filled buttons replace the gamepad glyphs chr(700)-chr(703) of sFont7 and
sFont1. Checks that exactly those frames changed and match generate_gamepad_glyphs.py."""
import sys
import unittest
from pathlib import Path

from PIL import Image

TOOLS = Path(__file__).resolve().parent
sys.path.insert(0, str(TOOLS))
import generate_gamepad_glyphs as gen  # noqa: E402


class GamepadGlyphTests(unittest.TestCase):
    def test_glyph_frames_are_the_xbox_buttons(self):
        for sprite, first in gen.FONTS:
            for k, letter in enumerate(gen.ORDER):
                frame = Image.open(gen.PROJECT / "sprites" / sprite / f"{gen.guid(sprite, 'frame', first + k)}.png").convert("RGBA")
                box = frame.getbbox()
                self.assertEqual((box[2] - box[0], box[3] - box[1]), (9, 9), (sprite, first + k))
                self.assertEqual(frame.crop(box).tobytes(), gen.button(letter).tobytes(), (sprite, first + k))

    def test_xbox_layout_matches_the_hint_texts(self):
        # oIntro_Controls draws chr(703) + " - jump": the bottom button, A on an Xbox pad
        self.assertEqual(gen.ORDER, "XYBA")
        self.assertEqual(gen.FONTS, [("sFont7", 96), ("sFont1", 87)])

    def test_neighbour_frames_untouched(self):
        for sprite, first in gen.FONTS:
            for i in (first - 1,):
                frame = Image.open(gen.PROJECT / "sprites" / sprite / f"{gen.guid(sprite, 'frame', i)}.png").convert("RGBA")
                original = Image.open(gen.ORIGINALS / sprite / f"{sprite}_{i}.png").convert("RGBA")
                self.assertEqual(frame.crop(frame.getbbox()).tobytes(), original.crop(original.getbbox()).tobytes(), (sprite, i))


if __name__ == "__main__":
    unittest.main()
