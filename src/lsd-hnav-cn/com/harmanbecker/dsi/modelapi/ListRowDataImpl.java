/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.modelapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import com.harmanbecker.dsi.modelapi.ListCellDataImpl;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.modelapi.ListCellData;
import org.dsi.ifc.modelapi.ListRowData;
public final class ListRowDataImpl
extends ListRowData
implements DSIStreamElement {
    public ListRowDataImpl() {
    }
    public ListRowDataImpl(ListCellData[] listCellDataArray) {
        super(listCellDataArray);
    }
    public ListRowDataImpl(ListRowData listRowData) {
        super(listRowData.listCellData);
    }
    public short getComponentType() {
        return 59;
    }
    public short getElementType() {
        return 7;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        int n = dataInputStream.readInt();
        this.listCellData = new ListCellData[n];
        if (0 < n) {
            for (int i = 0; i < n; ++i) {
                ListCellDataImpl listCellDataImpl = new ListCellDataImpl();
                listCellDataImpl.decodePayload(dataInputStream);
                this.listCellData[i] = listCellDataImpl;
            }
        }
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        if (null != this.listCellData) {
            dataOutputStream.writeInt(this.listCellData.length);
            for (int i = 0; i < this.listCellData.length; ++i) {
                ListCellDataImpl listCellDataImpl = new ListCellDataImpl(this.listCellData[i]);
                listCellDataImpl.encodePayload(dataOutputStream);
            }
        } else {
            dataOutputStream.writeInt(0);
        }
        return true;
    }
}
