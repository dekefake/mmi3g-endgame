/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.modelapi;
import java.io.StringWriter;
import org.dsi.ifc.modelapi.ListCellData;
public class ListRowData {
    public ListCellData[] listCellData;
    public ListRowData() {
        this.listCellData = null;
    }
    public ListRowData(ListCellData[] listCellDataArray) {
        this.listCellData = listCellDataArray;
    }
    public ListCellData[] getListCellData() {
        return this.listCellData;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("ListRowData(");
        if (null == this.listCellData) {
            stringWriter.write("<null>");
        } else {
            for (int i = 0; i < this.listCellData.length; ++i) {
                stringWriter.write(this.listCellData[i].toString());
            }
        }
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
