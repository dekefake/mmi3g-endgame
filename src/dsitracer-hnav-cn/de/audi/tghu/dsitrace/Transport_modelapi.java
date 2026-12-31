package de.audi.tghu.dsitrace;

import de.audi.tghu.dsitrace.Buffer;
import de.audi.tghu.dsitrace.TransportUtils;
import org.dsi.ifc.modelapi.ListCellData;
import org.dsi.ifc.modelapi.ListRowData;

public final class Transport_modelapi
extends TransportUtils {

    public static void packListCellData(Buffer buffer, ListCellData listCellData) {
        if (listCellData == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.modelapi.ListCellData.class.getName());
        buffer.append(":");
        buffer.append(Long.toString(listCellData.LongListCellData));
        buffer.append(":");
        buffer.append(encodeBase64(listCellData.TextListCellData));
        buffer.append("}");
    }

    public static void packListCellDataArray(Buffer buffer, ListCellData[] listCellDataArray) {
        if (listCellDataArray == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.modelapi.ListCellData.class.getName());
        buffer.append("[]");
        for (int i = 0; i < listCellDataArray.length; ++i) {
            buffer.append(":");
            packListCellData(buffer, listCellDataArray[i]);
        }
        buffer.append("}");
    }

    public static void packListRowData(Buffer buffer, ListRowData listRowData) {
        if (listRowData == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.modelapi.ListRowData.class.getName());
        buffer.append(":");
        packListCellDataArray(buffer, listRowData.listCellData);
        buffer.append("}");
    }

    public static void packListRowDataArray(Buffer buffer, ListRowData[] listRowDataArray) {
        if (listRowDataArray == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.modelapi.ListRowData.class.getName());
        buffer.append("[]");
        for (int i = 0; i < listRowDataArray.length; ++i) {
            buffer.append(":");
            packListRowData(buffer, listRowDataArray[i]);
        }
        buffer.append("}");
    }
}

