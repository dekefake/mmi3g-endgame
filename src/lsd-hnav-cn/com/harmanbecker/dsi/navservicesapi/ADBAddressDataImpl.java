/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import org.dsi.ifc.navservicesapi.ADBAddressData;
public final class ADBAddressDataImpl
extends ADBAddressData
implements DSIStreamElement {
    public ADBAddressDataImpl() {
    }
    public ADBAddressDataImpl(String string, String string2, String string3, String string4, String string5, String string6, long l) {
        super(string, string2, string3, string4, string5, string6, l);
    }
    public ADBAddressDataImpl(ADBAddressData aDBAddressData) {
        super(aDBAddressData.Country, aDBAddressData.Region, aDBAddressData.Locality, aDBAddressData.PostalCode, aDBAddressData.Street, aDBAddressData.PlaintextAddress, aDBAddressData.AddressType);
    }
    public short getComponentType() {
        return 61;
    }
    public short getElementType() {
        return 4;
    }
    public boolean decodePayload(DataInputStream dataInputStream) throws IOException {
        try {
            this.Country = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.Country = "Invalid String";
        }
        try {
            this.Region = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.Region = "Invalid String";
        }
        try {
            this.Locality = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.Locality = "Invalid String";
        }
        try {
            this.PostalCode = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.PostalCode = "Invalid String";
        }
        try {
            this.Street = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.Street = "Invalid String";
        }
        try {
            this.PlaintextAddress = dataInputStream.readUTF();
        }
        catch (Exception exception) {
            this.PlaintextAddress = "Invalid String";
        }
        this.AddressType = dataInputStream.readLong();
        return true;
    }
    public boolean decodePayload(DSIStream dSIStream) throws IOException {
        DataInputStream dataInputStream = dSIStream.getPayloadDataInputStream();
        return this.decodePayload(dataInputStream);
    }
    public boolean encodePayload(DataOutputStream dataOutputStream) throws IOException {
        if (null != this.Country) {
            dataOutputStream.writeUTF(this.Country);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.Region) {
            dataOutputStream.writeUTF(this.Region);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.Locality) {
            dataOutputStream.writeUTF(this.Locality);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.PostalCode) {
            dataOutputStream.writeUTF(this.PostalCode);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.Street) {
            dataOutputStream.writeUTF(this.Street);
        } else {
            dataOutputStream.writeUTF("");
        }
        if (null != this.PlaintextAddress) {
            dataOutputStream.writeUTF(this.PlaintextAddress);
        } else {
            dataOutputStream.writeUTF("");
        }
        dataOutputStream.writeLong(this.AddressType);
        return true;
    }
}
