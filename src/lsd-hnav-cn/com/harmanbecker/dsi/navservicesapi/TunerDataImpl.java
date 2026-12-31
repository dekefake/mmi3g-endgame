/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.navservicesapi.TunerData;
public final class TunerDataImpl
extends TunerData
implements DSIStreamElement {
    public TunerDataImpl() {
    }
    public TunerDataImpl(String string, long l) {
        super(string, l);
    }
    public TunerDataImpl(TunerData tunerData) {
        super(tunerData.StationName, tunerData.Frequency);
    }
    public short getComponentType() {
        return 61;
    }
    public short getElementType() {
        return 9;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        try {
            this.StationName = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.StationName = "Invalid String";
        }
        this.Frequency = dataInputStream.readLong();
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        if (null != this.StationName) {
            dataOutputStream.writeUTF(this.StationName);
        } else {
            dataOutputStream.writeUTF("");
        }
        dataOutputStream.writeLong(this.Frequency);
        return true;
    }
}
