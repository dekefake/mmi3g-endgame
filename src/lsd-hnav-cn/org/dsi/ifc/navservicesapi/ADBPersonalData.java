/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.navservicesapi;
import java.io.StringWriter;
public class ADBPersonalData {
    public String Name;
    public String FirstName;
    public String SoundName;
    public String SoundFirstName;
    public ADBPersonalData() {
        this.Name = null;
        this.FirstName = null;
        this.SoundName = null;
        this.SoundFirstName = null;
    }
    public ADBPersonalData(String string, String string2, String string3, String string4) {
        this.Name = string;
        this.FirstName = string2;
        this.SoundName = string3;
        this.SoundFirstName = string4;
    }
    public String getName() {
        return this.Name;
    }
    public String getFirstName() {
        return this.FirstName;
    }
    public String getSoundName() {
        return this.SoundName;
    }
    public String getSoundFirstName() {
        return this.SoundFirstName;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("ADBPersonalData(");
        stringWriter.write(this.Name);
        stringWriter.write(",");
        stringWriter.write(this.FirstName);
        stringWriter.write(",");
        stringWriter.write(this.SoundName);
        stringWriter.write(",");
        stringWriter.write(this.SoundFirstName);
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
