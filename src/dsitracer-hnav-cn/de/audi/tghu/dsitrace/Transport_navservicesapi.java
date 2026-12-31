package de.audi.tghu.dsitrace;

import de.audi.tghu.dsitrace.Buffer;
import de.audi.tghu.dsitrace.TransportUtils;
import org.dsi.ifc.navservicesapi.ADBAddressData;
import org.dsi.ifc.navservicesapi.ADBPersonalData;
import org.dsi.ifc.navservicesapi.ADBPhoneData;

public final class Transport_navservicesapi
extends TransportUtils {

    public static void packADBAddressData(Buffer buffer, ADBAddressData aDBAddressData) {
        if (aDBAddressData == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBAddressData.class.getName());
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.Country));
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.Region));
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.Locality));
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.PostalCode));
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.Street));
        buffer.append(":");
        buffer.append(encodeBase64(aDBAddressData.PlaintextAddress));
        buffer.append(":");
        buffer.append(Long.toString(aDBAddressData.AddressType));
        buffer.append("}");
    }

    public static void packADBAddressDataArray(Buffer buffer, ADBAddressData[] aDBAddressDataArray) {
        if (aDBAddressDataArray == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBAddressData.class.getName());
        buffer.append("[]");
        for (int i = 0; i < aDBAddressDataArray.length; ++i) {
            buffer.append(":");
            packADBAddressData(buffer, aDBAddressDataArray[i]);
        }
        buffer.append("}");
    }

    public static void packADBPersonalData(Buffer buffer, ADBPersonalData aDBPersonalData) {
        if (aDBPersonalData == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBPersonalData.class.getName());
        buffer.append(":");
        buffer.append(encodeBase64(aDBPersonalData.Name));
        buffer.append(":");
        buffer.append(encodeBase64(aDBPersonalData.FirstName));
        buffer.append(":");
        buffer.append(encodeBase64(aDBPersonalData.SoundName));
        buffer.append(":");
        buffer.append(encodeBase64(aDBPersonalData.SoundFirstName));
        buffer.append("}");
    }

    public static void packADBPersonalDataArray(Buffer buffer, ADBPersonalData[] aDBPersonalDataArray) {
        if (aDBPersonalDataArray == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBPersonalData.class.getName());
        buffer.append("[]");
        for (int i = 0; i < aDBPersonalDataArray.length; ++i) {
            buffer.append(":");
            packADBPersonalData(buffer, aDBPersonalDataArray[i]);
        }
        buffer.append("}");
    }

    public static void packADBPhoneData(Buffer buffer, ADBPhoneData aDBPhoneData) {
        if (aDBPhoneData == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBPhoneData.class.getName());
        buffer.append(":");
        buffer.append(encodeBase64(aDBPhoneData.PhoneNumber));
        buffer.append(":");
        buffer.append(Long.toString(aDBPhoneData.PhoneType));
        buffer.append("}");
    }

    public static void packADBPhoneDataArray(Buffer buffer, ADBPhoneData[] aDBPhoneDataArray) {
        if (aDBPhoneDataArray == null) {
            buffer.append("$");
            return;
        }
        buffer.append("{");
        buffer.append(org.dsi.ifc.navservicesapi.ADBPhoneData.class.getName());
        buffer.append("[]");
        for (int i = 0; i < aDBPhoneDataArray.length; ++i) {
            buffer.append(":");
            packADBPhoneData(buffer, aDBPhoneDataArray[i]);
        }
        buffer.append("}");
    }
}

