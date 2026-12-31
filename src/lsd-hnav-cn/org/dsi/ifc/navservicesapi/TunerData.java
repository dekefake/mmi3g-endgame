/*
 * Decompiled with CFR 0.152.
 */
package org.dsi.ifc.navservicesapi;
import java.io.StringWriter;
public class TunerData {
    public String StationName;
    public long Frequency;
    public TunerData() {
        this.StationName = null;
        this.Frequency = 0L;
    }
    public TunerData(String string, long l) {
        this.StationName = string;
        this.Frequency = l;
    }
    public String getStationName() {
        return this.StationName;
    }
    public long getFrequency() {
        return this.Frequency;
    }
    public String toString() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("TunerData(");
        stringWriter.write(this.StationName);
        stringWriter.write(",");
        stringWriter.write(String.valueOf(this.Frequency));
        stringWriter.write(")");
        return stringWriter.toString();
    }
}
