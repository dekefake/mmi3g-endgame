package de.audi.tghu.combi.app;

import java.io.File;
import java.util.Locale;

public class LatinText {
    private static final String ON_FILE = "/HBpersistence/cluster_latin";
    private static final String[] CYRILLIC = new String[]{
        "E", "Yo", "Dj", "Gj", "Ye", "Dz", "I", "Yi", "J", "Lj", "Nj", "C", "Kj", "I", "U", "Dz",
        "A", "B", "V", "G", "D", "E", "Zh", "Z", "I", "Y", "K", "L", "M", "N", "O", "P",
        "R", "S", "T", "U", "F", "Kh", "Ts", "Ch", "Sh", "Shch", "", "Y", "", "E", "Yu", "Ya"};
    private static final String[] GREEK = new String[]{
        "A", "V", "G", "D", "E", "Z", "I", "Th", "I", "K", "L", "M", "N", "X", "O", "P",
        "R", "S", "S", "T", "Y", "F", "Ch", "Ps", "O", "I", "Y"};
    private static final String GREEK_ACCENTED = "\u0386\u0388\u0389\u038a\u038c\u038e\u038f\u0390\u03ac\u03ad\u03ae\u03af\u03b0\u03cc\u03cd\u03ce";
    private static final String GREEK_PLAIN = "AEIIOYOiaeiiyoyo";
    private static volatile boolean enabled = new File(ON_FILE).exists();

    public static boolean isEnabled() {
        return enabled;
    }

    public static void setEnabled(boolean on) {
        enabled = on;
        try {
            if (on) {
                new File(ON_FILE).createNewFile();
            } else {
                new File(ON_FILE).delete();
            }
        }
        catch (Throwable throwable) {
        }
    }

    public static String forCluster(String text) {
        return enabled ? LatinText.convert(text) : text;
    }

    static String convert(String text) {
        if (text == null) {
            return null;
        }
        StringBuffer buffer = null;
        for (int i = 0; i < text.length(); ++i) {
            char c = text.charAt(i);
            String latin = c < '\u00a0' ? null : LatinText.latin(text, i);
            if (latin != null && buffer == null) {
                buffer = new StringBuffer(text.length() + 16);
                buffer.append(text.substring(0, i));
            }
            if (buffer != null) {
                if (latin != null) {
                    buffer.append(latin);
                } else {
                    buffer.append(c);
                }
            }
        }
        return buffer == null ? text : buffer.toString();
    }

    private static String latin(String text, int index) {
        char c = text.charAt(index);
        if (c >= '\u0400' && c <= '\u042f') {
            return LatinText.upper(CYRILLIC[c - 0x400], text, index);
        }
        if (c >= '\u0430' && c <= '\u044f') {
            return CYRILLIC[c - 0x420].toLowerCase(Locale.ENGLISH);
        }
        if (c >= '\u0450' && c <= '\u045f') {
            return CYRILLIC[c - 0x450].toLowerCase(Locale.ENGLISH);
        }
        if (c == '\u0490' || c == '\u0491') {
            return c == '\u0490' ? "G" : "g";
        }
        if ((c == '\u03c5' || c == '\u03cd') && index > 0 && "\u039f\u03bf".indexOf(text.charAt(index - 1)) >= 0) {
            return "u";
        }
        if (c >= '\u0391' && c <= '\u03ab' && c != '\u03a2') {
            return LatinText.upper(GREEK[c - 0x391], text, index);
        }
        if (c >= '\u03b1' && c <= '\u03cb') {
            return GREEK[c - 0x3b1].toLowerCase(Locale.ENGLISH);
        }
        int accented = GREEK_ACCENTED.indexOf(c);
        if (accented >= 0) {
            return GREEK_PLAIN.substring(accented, accented + 1);
        }
        return LatinText.punctuation(c);
    }

    private static String upper(String latin, String text, int index) {
        if (latin.length() < 2) {
            return latin;
        }
        char next = index + 1 < text.length() ? text.charAt(index + 1) : ' ';
        char other = Character.isLetter(next) || index == 0 ? next : text.charAt(index - 1);
        return Character.isUpperCase(other) ? latin.toUpperCase(Locale.ENGLISH) : latin;
    }

    private static String punctuation(char c) {
        if (c >= '\u0300' && c <= '\u036f' || c >= '\u200b' && c <= '\u200f' || c == '\ufeff') {
            return "";
        }
        if (c == '\u00a0' || c >= '\u2000' && c <= '\u200a' || c == '\u202f') {
            return " ";
        }
        if (c >= '\u2010' && c <= '\u2015') {
            return "-";
        }
        if (c >= '\u2018' && c <= '\u201b') {
            return "'";
        }
        if (c >= '\u201c' && c <= '\u201f') {
            return "\"";
        }
        if (c == '\u2026') {
            return "...";
        }
        return c == '\u2116' ? "No" : null;
    }
}
