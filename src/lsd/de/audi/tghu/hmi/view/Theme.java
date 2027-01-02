package de.audi.tghu.hmi.view;

import de.audi.atip.hmi.view.AbstractScreenFactory;
import fi.hybrid.a2dg.SolidPaint;
import java.util.Hashtable;

/**
 * Colours and chrome of the modern theme (research/THEME.md). The screens keep the stock paint values; text and
 * graphics are mapped to the theme's when a widget asks RedrawContext for them.
 */
public class Theme {
    public static final int TEXT = 0xFFD3D8E0;
    public static final int TEXT_SECONDARY = 0xFF98A1AE;
    public static final int TEXT_DISABLED = 0xFF626A76;
    public static final int TEXT_UNAVAILABLE = 0xFF464C56;

    public static final int MEDIA = 0;
    public static final int CAR = 1;
    public static final int NAVI = 2;
    public static final int PHONE = 3;
    private static final int[] ACCENTS = new int[]{0xFFFF9A3D, 0xFFF4434F, 0xFF52A8FF, 0xFF3FD69B};

    /** Bitmaps in images/HMISystemEvolution, each followed by those of the other accents. */
    public static final int BITMAP_BACKGROUND = 8640;
    public static final int BITMAP_ROW = 8644;
    /** The lit keys of the rails, in the order of KEYS. */
    public static final int BITMAP_KEY = 8648;
    public static final int BITMAP_BAND_SCALE = 8656;
    public static final int BITMAP_BAND_POINTER = 8657;

    private static final String[] KEYS = new String[]{"HMINavi", "HMIInfo", "HMICar", "HMISettings", "HMITuner", "HMIMedia", "HMIAddressBook", "HMIPhone"};
    private static final int KEYS_PER_CORNER = 2;
    private static final int KEY_HEIGHT = 86;
    private static final Hashtable paints = new Hashtable();
    private static int lastKey = -1;
    private static boolean enabled = false;

    /** For the 800x480 display; the 3G Basic shares these classes and stays stock. */
    public static void enable() {
        enabled = true;
    }

    public static boolean isEnabled() {
        return enabled;
    }

    /** MEDIA, CAR, NAVI or PHONE for a stock accent or its dimmed soft key shade, -1 for any other colour. */
    public static int section(int stock) {
        switch (stock) {
            case -37376:
            case -5603231: {
                return MEDIA;
            }
            case -65536:
            case -6068120: {
                return CAR;
            }
            case -13657089:
            case -9004872: {
                return NAVI;
            }
            case -15532544:
            case -16711936:
            case -9962982:
            case -9006489: {
                return PHONE;
            }
        }
        return -1;
    }

    private static boolean isDimmed(int stock) {
        return stock == -5603231 || stock == -6068120 || stock == -9004872 || stock == -9006489;
    }

    public static int graphics(int stock) {
        if (!enabled) {
            return stock;
        }
        int n = Theme.section(stock);
        if (n >= 0) {
            return ACCENTS[n];
        }
        return Theme.neutral(stock);
    }

    /** Text is neutral; only a highlighted soft key (state 3) keeps the accent. */
    public static int text(int state, int stock) {
        if (!enabled) {
            return stock;
        }
        if (Theme.section(stock) < 0) {
            return Theme.neutral(stock);
        }
        if (Theme.isDimmed(stock)) {
            return TEXT_SECONDARY;
        }
        return state == 3 ? Theme.graphics(stock) : TEXT;
    }

    private static int neutral(int stock) {
        switch (stock) {
            case -8355712: {
                return TEXT_DISABLED;
            }
            case -11513776: {
                return TEXT_UNAVAILABLE;
            }
        }
        return stock;
    }

    public static SolidPaint graphics(SolidPaint stock) {
        int n = stock.getColor();
        int n2 = Theme.graphics(n);
        if (n2 == n) {
            return stock;
        }
        Integer key = new Integer(n2);
        SolidPaint solidPaint = (SolidPaint)paints.get(key);
        if (solidPaint == null) {
            solidPaint = new SolidPaint(n2);
            paints.put(key, solidPaint);
        }
        return solidPaint;
    }

    /** Index in KEYS of the control panel key that opens this screen's application, -1 for none. The sound screens belong to the one they were opened from. */
    public static int key(AbstractScreenFactory screenFactory) {
        String string = screenFactory == null ? null : screenFactory.getName();
        if (string != null) {
            for (int i = 0; i < KEYS.length; ++i) {
                if (string.startsWith(KEYS[i])) {
                    lastKey = i;
                    return i;
                }
            }
            if (string.startsWith("HMITone")) {
                return lastKey;
            }
        }
        return -1;
    }

    /** Corner (0 NW, 1 SW, 2 NE, 3 SE) whose soft key bitmap draws the key. */
    public static int corner(int key) {
        return key / KEYS_PER_CORNER;
    }

    public static int keyY(int key) {
        return key % KEYS_PER_CORNER * KEY_HEIGHT + (key / KEYS_PER_CORNER % 2 == 0 ? 21 : 0);
    }
}
