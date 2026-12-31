/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.modelapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.modelapi.ListCellData;
public final class ListCellDataImpl
extends ListCellData
implements DSIStreamElement {
    public ListCellDataImpl() {
    }
    public ListCellDataImpl(long l, String string) {
        super(l, string);
    }
    public ListCellDataImpl(ListCellData listCellData) {
        super(listCellData.LongListCellData, listCellData.TextListCellData);
    }
    public short getComponentType() {
        return 59;
    }
    public short getElementType() {
        return 4;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        this.LongListCellData = dataInputStream.readLong();
        try {
            this.TextListCellData = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.TextListCellData = "Invalid String";
        }
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        dataOutputStream.writeLong(this.LongListCellData);
        if (null != this.TextListCellData) {
            dataOutputStream.writeUTF(this.TextListCellData);
        } else {
            dataOutputStream.writeUTF("");
        }
        return true;
    }
}
