/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.navservicesapi;
import java.io.StringWriter;
public class ADBPhoneData {
    public String PhoneNumber;
    public long PhoneType;
    public ADBPhoneData() {
        this.PhoneNumber = null;
        this.PhoneType = 0L;
    }
    public ADBPhoneData(String string, long l) {
        this.PhoneNumber = string;
        this.PhoneType = l;
    }
    public String getPhoneNumber() {
        return this.PhoneNumber;
    }
    public long getPhoneType() {
        return this.PhoneType;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("ADBPhoneData(");
        stringWriter.write(this.PhoneNumber);
        stringWriter.write(",");
        stringWriter.write(String.valueOf(this.PhoneType));
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
