/*
 * Decompiled with CFR 0.152.
 */
package de.audi.atip.hmi.combi;
public final class CombiUtils {
    public static boolean isDisplayable(String string) {
        if (string == null) {
            return true;
        }
        if (string.length() == 0) {
            return true;
        }
        return CombiUtils.isDisplayable(string.charAt(0));
    }
    public static boolean isDisplayable(char c) {
        return c < '\u3000' || c >= '\ue000' && c < '\ue100';
    }
}
