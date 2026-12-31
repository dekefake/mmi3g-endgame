/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.tghu.navasia.app.ListConfigurator;
import org.dsi.ifc.modelapi.ListCellData;
import org.dsi.ifc.modelapi.ListRowData;
public class NavAsiaUtil {
    public static String getListRowDataDebugInfo(ListRowData[] array, int n) {
        if (array == null) {
            return "null";
        }
        StringBuffer sb = new StringBuffer("\n\n  Complete List Data: {");
        for (int i = 0; i < array.length; ++i) {
            sb.append("\n    ");
            ListCellData[] listCellData = array[i].listCellData;
            for (int j = 0; j < listCellData.length; ++j) {
                sb.append(listCellData[j].toString());
                if (j < listCellData.length - 1) {
                    sb.append(", ");
                }
            }
        }
        sb.append("\n  }\n\n");
        StringBuffer sb2 = new StringBuffer("  ListConfig: ");
        int[] listConfig = ListConfigurator.getListConfig(n);
        if (listConfig == null) {
            sb2.append("not available for modelID " + n);
        } else {
            for (int k = 0; k < listConfig.length; ++k) {
                String s;
                switch (listConfig[k]) {
                    case 0: {
                        s = "long";
                        break;
                    }
                    case 1: {
                        s = "text";
                        break;
                    }
                    case 2: {
                        s = "int";
                        break;
                    }
                    case 3: {
                        s = "icon";
                        break;
                    }
                    default: {
                        s = "UNKNOWN";
                        break;
                    }
                }
                sb2.append(s);
                if (k < listConfig.length - 1) {
                    sb2.append(", ");
                }
            }
        }
        StringBuffer sb3 = new StringBuffer();
        if (listConfig != null) {
            sb3.append("\n\n  ListData according to ListConfig: {");
            for (int l = 0; l < array.length; ++l) {
                sb3.append("\n    ");
                ListCellData[] listCellData2 = array[l].listCellData;
                if (listCellData2.length != listConfig.length) {
                    sb3.append("row length doesn't match listConfig length!");
                } else {
                    for (int n2 = 0; n2 < listCellData2.length; ++n2) {
                        StringBuffer sb4 = new StringBuffer();
                        switch (listConfig[n2]) {
                            case 0:
                            case 2: {
                                sb4.append("");
                                sb4.append(listCellData2[n2].getLongListCellData());
                                break;
                            }
                            case 1: {
                                sb4.append("\"");
                                sb4.append(listCellData2[n2].getTextListCellData());
                                sb4.append("\"");
                                break;
                            }
                            case 3: {
                                sb4.append("icon id ");
                                sb4.append(listCellData2[n2].getLongListCellData());
                                break;
                            }
                            default: {
                                sb4.append("UNKNOWN CELL TYPE");
                                break;
                            }
                        }
                        sb3.append(sb4.toString());
                        if (n2 < listCellData2.length - 1) {
                            sb3.append(", ");
                        }
                    }
                }
            }
            sb3.append("\n  }\n");
        }
        return sb.toString() + sb2.toString() + sb3.toString();
    }
    public static String getRowIDsDebugInfo(final long[] array) {
        if (array == null) {
            return "null";
        }
        final StringBuffer sb = new StringBuffer("{");
        for (int i = 0; i < array.length; ++i) {
            sb.append(array[i]);
            if (i < array.length - 1) {
                sb.append(", ");
            }
        }
        sb.append("}");
        return sb.toString();
    }
}
