package de.audi.tghu.combi.app;

public class LatinTextTest {
    private static int failed;

    private static void check(String text, String want) {
        String got = LatinText.convert(text);
        if (got == null ? want != null : !got.equals(want)) {
            ++failed;
            System.out.println("LatinTextTest: '" + text + "' -> '" + got + "', want '" + want + "'");
        }
    }

    public static void main(String[] args) {
        check(null, null);
        check("", "");
        check("Plain title (1999)", "Plain title (1999)");
        check("Bj\u00f6rk \u00d5hus \u0141\u00f3d\u017a", "Bj\u00f6rk \u00d5hus \u0141\u00f3d\u017a");
        check("\ue006\ue007 \ue034", "\ue006\ue007 \ue034");
        check("\u041a\u0438\u043d\u043e - \u0413\u0440\u0443\u043f\u043f\u0430 \u043a\u0440\u043e\u0432\u0438", "Kino - Gruppa krovi");
        check("\u0429\u0443\u043a\u0430 \u0429\u0423\u041a\u0410 \u0416", "Shchuka SHCHUKA Zh");
        check("\u0411\u041e\u0420\u0429", "BORSHCH");
        check("\u043e\u0431\u044a\u0451\u043c \u0434\u0435\u043d\u044c \u044f", "obyom den ya");
        check("\u041a\u0438\u0457\u0432 \u0490\u0430\u043d\u043e\u043a", "Kiyiv Ganok");
        check("\u0438\u0306", "i");
        check("\u039c\u03bf\u03c5\u03c3\u03b9\u03ba\u03ae \u0398\u03ac\u03bb\u03b1\u03c3\u03c3\u03b1\u03c2", "Mousiki Thalassas");
        check("Don\u2019t \u201cStop\u201d \u2013 live\u2026", "Don't \"Stop\" - live...");
        check("\u2116 5", "No 5");
        check("\u6f22\u5b57", "\u6f22\u5b57");
        for (char c = '\u0400'; c < '\u0460'; ++c) {
            String s = LatinText.convert(String.valueOf(c));
            for (int i = 0; i < s.length(); ++i) {
                if (s.charAt(i) > '\u007f') {
                    ++failed;
                    System.out.println("LatinTextTest: U+0" + Integer.toHexString(c) + " left");
                }
            }
        }
        System.out.println("LatinTextTest: " + (failed == 0 ? "ok" : failed + " failed"));
        if (failed != 0) {
            System.exit(1);
        }
    }
}
