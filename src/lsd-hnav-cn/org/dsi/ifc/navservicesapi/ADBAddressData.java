/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.navservicesapi;
import java.io.StringWriter;
public class ADBAddressData {
    public String Country;
    public String Region;
    public String Locality;
    public String PostalCode;
    public String Street;
    public String PlaintextAddress;
    public long AddressType;
    public ADBAddressData() {
        this.Country = null;
        this.Region = null;
        this.Locality = null;
        this.PostalCode = null;
        this.Street = null;
        this.PlaintextAddress = null;
        this.AddressType = 0L;
    }
    public ADBAddressData(String string, String string2, String string3, String string4, String string5, String string6, long l) {
        this.Country = string;
        this.Region = string2;
        this.Locality = string3;
        this.PostalCode = string4;
        this.Street = string5;
        this.PlaintextAddress = string6;
        this.AddressType = l;
    }
    public String getCountry() {
        return this.Country;
    }
    public String getRegion() {
        return this.Region;
    }
    public String getLocality() {
        return this.Locality;
    }
    public String getPostalCode() {
        return this.PostalCode;
    }
    public String getStreet() {
        return this.Street;
    }
    public String getPlaintextAddress() {
        return this.PlaintextAddress;
    }
    public long getAddressType() {
        return this.AddressType;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("ADBAddressData(");
        stringWriter.write(this.Country);
        stringWriter.write(",");
        stringWriter.write(this.Region);
        stringWriter.write(",");
        stringWriter.write(this.Locality);
        stringWriter.write(",");
        stringWriter.write(this.PostalCode);
        stringWriter.write(",");
        stringWriter.write(this.Street);
        stringWriter.write(",");
        stringWriter.write(this.PlaintextAddress);
        stringWriter.write(",");
        stringWriter.write(String.valueOf(this.AddressType));
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
