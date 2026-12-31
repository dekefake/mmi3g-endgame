/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.modelapi;
import java.io.StringWriter;
public class ListCellData {
    public long LongListCellData;
    public String TextListCellData;
    public ListCellData() {
        this.LongListCellData = 0L;
        this.TextListCellData = null;
    }
    public ListCellData(long l, String string) {
        this.LongListCellData = l;
        this.TextListCellData = string;
    }
    public long getLongListCellData() {
        return this.LongListCellData;
    }
    public String getTextListCellData() {
        return this.TextListCellData;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("ListCellData(");
        stringWriter.write(String.valueOf(this.LongListCellData));
        stringWriter.write(",");
        stringWriter.write(this.TextListCellData);
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
