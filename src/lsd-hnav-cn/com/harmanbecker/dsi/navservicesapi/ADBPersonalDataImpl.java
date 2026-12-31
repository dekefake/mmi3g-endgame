/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.navservicesapi.ADBPersonalData;
public final class ADBPersonalDataImpl
extends ADBPersonalData
implements DSIStreamElement {
    public ADBPersonalDataImpl() {
    }
    public ADBPersonalDataImpl(String string, String string2, String string3, String string4) {
        super(string, string2, string3, string4);
    }
    public ADBPersonalDataImpl(ADBPersonalData aDBPersonalData) {
        super(aDBPersonalData.Name, aDBPersonalData.FirstName, aDBPersonalData.SoundName, aDBPersonalData.SoundFirstName);
    }
    public short getComponentType() {
        return 61;
    }
    public short getElementType() {
        return 8;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        try {
            this.Name = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.Name = "Invalid String";
        }
        try {
            this.FirstName = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.FirstName = "Invalid String";
        }
        try {
            this.SoundName = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.SoundName = "Invalid String";
        }
        try {
            this.SoundFirstName = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.SoundFirstName = "Invalid String";
        }
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        if (null != this.Name) {
            dataOutputStream.writeUTF(this.Name);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.FirstName) {
            dataOutputStream.writeUTF(this.FirstName);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.SoundName) {
            dataOutputStream.writeUTF(this.SoundName);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.SoundFirstName) {
            dataOutputStream.writeUTF(this.SoundFirstName);
        } else {
            dataOutputStream.writeUTF("");
        }
        return true;
    }
}
