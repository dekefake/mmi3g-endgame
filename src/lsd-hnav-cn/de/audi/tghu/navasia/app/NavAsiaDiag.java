/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.diag.sw.SwDiagnosisGateway;
import de.audi.tghu.navasia.app.ListConfigurator;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.services.NavServices;
import java.util.Random;
import java.util.StringTokenizer;
import org.dsi.ifc.modelapi.ListCellData;
import org.dsi.ifc.modelapi.ListRowData;
public class NavAsiaDiag
implements SwDiagnosisGateway {
    private NavAsiaApplication appNavAsia;
    private NavServices navServices;
    private Random random = new Random();
    public static final String COMMAND_SHOW_SCREEN = "showScreen(screenID reinit{true|false})";
    public static final String COMMAND_SHOW_INFO_SCREEN = "showInfoScreen(screenID reinit{true|false})";
    public static final String COMMAND_SHOW_POPUP = "showPopupScreen(screenID)";
    private static final String COMMAND_SET_TEXTFIELD = "setTextfield(modelID text)";
    private static final String COMMAND_SET_CHOICE_VALUE = "setChoiceValue(modelID value)";
    private static final String COMMAND_SET_LABEL = "setLabel(modelID text)";
    private static final String COMMAND_SET_RANGE_LIMITS = "setRangeLimits(modelID min max)";
    private static final String COMMAND_SET_RANGE_VALUE = "setRangeValue(modelID value)";
    private static final String COMMAND_SET_METRICS_VALUE = "setMetricsValue(modelID value)";
    private static final String COMMAND_SET_METRICS_INVALID = "setMetricsInvalid(modelID)";
    private static final String COMMAND_SET_LIST_DATA = "setListData(modelID noOfRows)";
    private static final String COMMAND_SET_MATCHSPELLER_DATA = "setMatchspellerData(modelID validChars currentInput possibleCompletion isFullMatch{true|false} isDeleteAvailable{0|1|2})";
    private static final String COMMAND_SET_MATCH_COUNT = "setMatchCount(modelID matchCount)";
    private static final String COMMAND_SET_SLIDING_LIST_DATA = "setSlidingListData(modelID noOfRows)";
    private static final String COMMAND_UPDATE_SLIDING_LIST_DATA = "updateSlidingListData(modelID rowID)";
    private static final String COMMAND_SET_VISIBLE = "setVisible(modelID visible{true|false})";
    private static final String COMMAND_SET_ENABLED = "setEnabled(modelID enabled{true|false})";
    private static final String COMMAND_AUDIO_REQUEST = "audioRequest(startFinished{true|false})";
    private static final String COMMAND_SET_TEXT = "setText(modelID text)";
    private static final String COMMAND_REMOVE_POPUP = "removePopup()";
    private static final String COMMAND_SET_SELECTED = "setSelected(modelID row)";
    private static final String COMMAND_SWITCH_CONTEXT = "switchContext(contextID)";
    private static String[] commands = new String[]{"showScreen(screenID reinit{true|false})", "showInfoScreen(screenID reinit{true|false})", "showPopupScreen(screenID)", "setTextfield(modelID text)", "setChoiceValue(modelID value)", "setLabel(modelID text)", "setRangeLimits(modelID min max)", "setRangeValue(modelID value)", "setMetricsValue(modelID value)", "setMetricsInvalid(modelID)", "setListData(modelID noOfRows)", "setMatchspellerData(modelID validChars currentInput possibleCompletion isFullMatch{true|false} isDeleteAvailable{0|1|2})", "setMatchCount(modelID matchCount)", "setSlidingListData(modelID noOfRows)", "updateSlidingListData(modelID rowID)", "setVisible(modelID visible{true|false})", "setEnabled(modelID enabled{true|false})", "audioRequest(startFinished{true|false})", "setText(modelID text)", "removePopup()", "setSelected(modelID row)", "switchContext(contextID)"};
    public NavAsiaDiag(NavAsiaApplication navAsiaApplication, NavServices navServices) {
        this.appNavAsia = navAsiaApplication;
        this.navServices = navServices;
    }
    public String[] getKeys() {
        String[] stringArray = new String[]{"ModelBank"};
        return stringArray;
    }
    public String getName() {
        return "AppNavAsia";
    }
    public Object getValue(String string) {
        if (string.equals("ModelBank")) {
            return this.appNavAsia.getModelBank();
        }
        return null;
    }
    public int getId() {
        return 8;
    }
    public String[] getCommands() {
        return commands;
    }
    public int processCommand(String string, Object object) {
        if (COMMAND_SHOW_SCREEN.equals(string)) {
            try {
                boolean bl = ((String)object).indexOf(",") > 0;
                int n = 0;
                boolean bl2 = false;
                if (bl) {
                    n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                    bl2 = "true".equals(((String)object).substring(((String)object).indexOf(",") + 1));
                } else {
                    n = Integer.parseInt((String)object);
                }
                this.appNavAsia.showScreen(n, bl2);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SHOW_INFO_SCREEN.equals(string)) {
            try {
                boolean bl = ((String)object).indexOf(",") > 0;
                int n = 0;
                boolean bl3 = false;
                if (bl) {
                    n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                    bl3 = "true".equals(((String)object).substring(((String)object).indexOf(",") + 1));
                } else {
                    n = Integer.parseInt((String)object);
                }
                this.appNavAsia.showInfoScreen(n, bl3);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SHOW_POPUP.equals(string)) {
            try {
                int n = Integer.parseInt((String)object);
                this.appNavAsia.showPopup(n);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_TEXTFIELD.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                String string2 = ((String)object).substring(((String)object).indexOf(",") + 1);
                this.appNavAsia.setTextfield(n, string2);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_CHOICE_VALUE.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n2 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setChoiceValue(n, n2);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_LABEL.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                String string3 = ((String)object).substring(((String)object).indexOf(",") + 1);
                this.appNavAsia.setLabel(n, string3);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_RANGE_LIMITS.equals(string)) {
            try {
                int n = ((String)object).indexOf(",");
                int n3 = ((String)object).indexOf(",", n + 1);
                int n4 = Integer.parseInt(((String)object).substring(0, n));
                int n5 = Integer.parseInt(((String)object).substring(n + 1, n3));
                int n6 = Integer.parseInt(((String)object).substring(n3 + 1));
                this.appNavAsia.setRangeLimits(n4, n5, n6);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_RANGE_VALUE.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n7 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setRangeValue(n, n7);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_METRICS_VALUE.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                long l = Long.parseLong(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setMetricsValue(n, l);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_METRICS_INVALID.equals(string)) {
            try {
                int n = Integer.parseInt((String)object);
                this.appNavAsia.setMetricsInvalid(n);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_LIST_DATA.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n8 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                int[] nArray = ListConfigurator.getListConfig(n);
                ListRowData[] listRowDataArray = this.buildRandomListData(nArray, n8);
                this.appNavAsia.setListData(n, listRowDataArray);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_MATCHSPELLER_DATA.equals(string)) {
            try {
                StringTokenizer stringTokenizer = new StringTokenizer((String)object, ",");
                if (stringTokenizer.countTokens() != 6) {
                    return -3;
                }
                int n = Integer.parseInt(stringTokenizer.nextToken());
                String string4 = stringTokenizer.nextToken();
                String string5 = stringTokenizer.nextToken();
                String string6 = stringTokenizer.nextToken();
                boolean bl = "true".equals(stringTokenizer.nextToken());
                int n9 = Integer.parseInt(stringTokenizer.nextToken());
                this.appNavAsia.setMatchSpellerData(n, string4, string5, string6, bl, n9);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_MATCH_COUNT.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n10 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setMatchCount(n, n10);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_SLIDING_LIST_DATA.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n11 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                int[] nArray = ListConfigurator.getListConfig(n);
                ListRowData[] listRowDataArray = this.buildRandomListData(nArray, n11);
                long[] lArray = new long[listRowDataArray.length];
                for (int i = 0; i < lArray.length; ++i) {
                    lArray[i] = i;
                }
                this.appNavAsia.setSlidingListData(n, lArray, listRowDataArray, true, false);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_UPDATE_SLIDING_LIST_DATA.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                long l = Long.parseLong(((String)object).substring(((String)object).indexOf(",") + 1));
                int[] nArray = ListConfigurator.getListConfig(n);
                ListRowData[] listRowDataArray = this.buildRandomListData(nArray, 1);
                this.appNavAsia.updateSlidingListRow(n, listRowDataArray[0], l);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_VISIBLE.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                boolean bl = "true".equals(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setVisible(n, bl);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_ENABLED.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                boolean bl = "true".equals(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setModelEnabled(n, bl);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_AUDIO_REQUEST.equals(string)) {
            try {
                boolean bl = "true".equals(object);
                this.navServices.audioRequest(bl);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_TEXT.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                String string7 = ((String)object).substring(((String)object).indexOf(",") + 1);
                this.appNavAsia.setText(n, string7, "");
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_REMOVE_POPUP.equals(string)) {
            try {
                this.appNavAsia.removePopup();
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SET_SELECTED.equals(string)) {
            try {
                int n = Integer.parseInt(((String)object).substring(0, ((String)object).indexOf(",")));
                int n12 = Integer.parseInt(((String)object).substring(((String)object).indexOf(",") + 1));
                this.appNavAsia.setSelected(n, n12);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        if (COMMAND_SWITCH_CONTEXT.equals(string)) {
            try {
                int n = Integer.parseInt((String)object);
                this.appNavAsia.switchContext(n);
                return 0;
            }
            catch (Exception exception) {
                return -1;
            }
        }
        return -10;
    }
    private ListRowData[] buildRandomListData(final int[] array, final int n) {
        final ListRowData[] array2 = new ListRowData[n];
        for (int i = 0; i < n; ++i) {
            final ListCellData[] array3 = new ListCellData[array.length];
            for (int j = 0; j < array.length; ++j) {
                if (array[j] == 0) {
                    array3[j] = new ListCellData(this.random.nextBoolean() ? 0 : 1, null);
                }
                else if (array[j] == 2) {
                    array3[j] = new ListCellData(this.random.nextBoolean() ? 0 : 1, null);
                }
                else if (array[j] == 1) {
                    array3[j] = new ListCellData(0L, "Some long: " + this.random.nextLong());
                }
                else if (array[j] == 3) {
                    array3[j] = new ListCellData(0L, this.random.nextBoolean() ? "0.png" : "1.png");
                }
            }
            array2[i] = new ListRowData(array3);
        }
        return array2;
    }
}
