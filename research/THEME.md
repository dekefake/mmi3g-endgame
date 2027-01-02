# The modern theme

The 800x480 HMI (3G High) restyled: a dark background lit in the section's colour, key rails instead of the knob's
metal surround, one plate behind the focused row instead of the arc with the ball, a row of keys instead of the function
wheel, and Sofia Sans instead of Univers. The 3G Basic shares most of the classes and stays stock (`Theme.enable()` is only
called for the High's terminal). Nearly everything goes
through the widgets its 1100 or so screens share; only the tuning, media control and Bluetooth playing screens are laid out anew.

## Design

- Text is neutral (`Theme.TEXT`, secondary, disabled); the accent marks only what is selected, lit or a control. Each
  section keeps a colour of its own, as in the stock HMI: media amber, car red, navigation blue, phone green.
- The rails are the control panel: NAV, INFO, CAR, SETUP left and RADIO, MEDIA, NAME, TEL right, with the key of the
  current application lit. Right-hand drive cars have the two groups swapped on the panel; the rails do not follow yet.
- The bar next to each soft key label is the key's lamp: dim when the key does something, lit while its menu is open.

## Where things are

| What | Where |
|---|---|
| Colours, bitmap ids, which key an application has | `src/lsd/de/audi/tghu/hmi/view/Theme.java` |
| Stock paints to theme colours | `RedrawContext`: `getColor` is for text, `getPaint` and `getAccent` for graphics |
| Background | `HWGManager.updateBackground`; none while the display context has a map, video or browser behind the HMI, and none on screens without the frame: display off and sleep must stay black |
| Focused row, scroll arrows | `CursorBarWidgetEvolution` |
| Rails, soft key lamps | `SoftKeyWidgetEvolution`, positions in `LayoutEvolution` |
| Function keys | `AbstractFunctionWheelWidget.layoutRow` places the screens' wheel buttons in a row; clockwise becomes left to right |
| FM scale | `BandScaleWidget` |
| Bluetooth playing screen | `NowPlayingWidget`, with `TrackProgressWidget` there and in its control menu |
| Bitmaps and font | `tools/theme.py`, run by `tools/pack_fw.sh` |

`tools/theme.py images` works on the stock images while the card is packed, so no Audi artwork is in the repo: it moves
the four stock accent hues to the theme's in every image, draws the chrome anew by id (`chrome()`) and adds
8640 to 8657 to `HMISystemEvolution`. Road signs, photos and warning symbols keep their colours (`KEEP`). Greyscale images
are left alone, as the HMI loads some of them as masks. The accents are read from `Theme.java`: change them there only.

`tools/theme.py font` makes the HMI's font from `src/theme/SofiaSansSemiCondensed.ttf` (SIL OFL, `src/theme/OFL.txt`): weight 450,
the stock font's line metrics, and its private characters (U+E000 voice mail, U+E030 to E03F climate digits and units)
composed from the font's own glyphs. It goes next to the stock fonts in `/mnt/ifs-root/java/resources`, as the map engine and the browser
load the stock file by path. The rail and key outlines are Lucide's (ISC, `src/theme/LICENSE-lucide.txt`).

## Notes

- US units pick another stock font (`FontLoader`, country variants 1 to 3 and 10 to 12), Asian ones their own; both keep it.
- The open combo box shows its background outside the frame in the emulator, as stock does there: QEMU does not apply
  the composite's mask.
- Tested in the emulator with the EU card. A test build showed all 1130 screens and pop-ups by id, and the errors it logged were compared
  with the same screens of the stock HMI: the theme adds none (the Asian spellers fail on an EU unit in both). Used by hand: radio, iPod
  and Bluetooth playback, a call, directory, Car and Setup, parking with sensors, voice control, volume pop-up, and an Android Auto
  session with `aa-phone`. Not seen: a map picture (no navigation data there), DVD video, a camera picture.
- Not run on a car yet. The background is one more 800x480 layer for the NV18 to draw.
