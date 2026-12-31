/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.navservicesapi.ADBPhoneData;
public final class ADBPhoneDataImpl
extends ADBPhoneData
implements DSIStreamElement {
    public ADBPhoneDataImpl() {
    }
    public ADBPhoneDataImpl(String string, long l) {
        super(string, l);
    }
    public ADBPhoneDataImpl(ADBPhoneData aDBPhoneData) {
        super(aDBPhoneData.PhoneNumber, aDBPhoneData.PhoneType);
    }
    public short getComponentType() {
        return 61;
    }
    public short getElementType() {
        return 5;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        try {
            this.PhoneNumber = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.PhoneNumber = "Invalid String";
        }
        this.PhoneType = dataInputStream.readLong();
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        if (null != this.PhoneNumber) {
            dataOutputStream.writeUTF(this.PhoneNumber);
        } else {
            dataOutputStream.writeUTF("");
        }
        dataOutputStream.writeLong(this.PhoneType);
        return true;
    }
}
