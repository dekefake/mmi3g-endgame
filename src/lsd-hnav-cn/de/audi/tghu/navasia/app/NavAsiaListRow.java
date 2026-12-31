/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.hmi.model.ListCell;
import de.audi.atip.hmi.model.ListRow;
public class NavAsiaListRow
extends ListRow {
    private long rowID;
    public NavAsiaListRow(ListCell[] listCellArray, long l) {
        super(listCellArray);
        this.rowID = l;
    }
    public long getRowID() {
        return this.rowID;
    }
    public boolean equals(Object object) {
        try {
            return ((NavAsiaListRow)object).getRowID() == this.getRowID();
        }
        catch (Exception exception) {
            return false;
        }
    }
}
