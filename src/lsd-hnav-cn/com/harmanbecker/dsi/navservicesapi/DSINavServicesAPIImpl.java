/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIBaseImpl;
import com.harmanbecker.dsi.base.DSIManager;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.base.DSIStreamElement;
import com.harmanbecker.dsi.navservicesapi.ADBAddressDataImpl;
import com.harmanbecker.dsi.navservicesapi.ADBPersonalDataImpl;
import com.harmanbecker.dsi.navservicesapi.ADBPhoneDataImpl;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.navservicesapi.ADBAddressData;
import org.dsi.ifc.navservicesapi.ADBPersonalData;
import org.dsi.ifc.navservicesapi.ADBPhoneData;
import org.dsi.ifc.navservicesapi.DSINavServicesAPI;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;
public class DSINavServicesAPIImpl
extends DSIBaseImpl
implements DSINavServicesAPI {
    public static final short COMPONENTTYPE = 61;
    public static final short ET_ADBADDRESSDATA = 4;
    public static final short ET_ADBPHONEDATA = 5;
    public static final short ET_ADBPERSONALDATA = 8;
    public static final short ET_TUNERDATA = 9;
    public DSINavServicesAPIImpl(DSIManager dSIManager) {
        super((short)61, 0, dSIManager);
    }
    public DSINavServicesAPIImpl(DSIManager dSIManager, int n) {
        super((short)61, n, dSIManager);
    }
    public DSINavServicesAPIImpl(DSIManager dSIManager, int n, int n2) {
        super((short)61, n, n2, dSIManager);
    }
    public void adbNavigateTo(ADBPersonalData aDBPersonalData, ADBPhoneData[] aDBPhoneDataArray, ADBAddressData[] aDBAddressDataArray, int n) throws DSINonFatalException, DSIFatalException {
        int n3 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1000, n3);
        if (null == aDBPersonalData) {
            throw new DSINonFatalException("failed calling request - parameter 'personalData' is null!");
        }
        ADBPersonalDataImpl aDBPersonalDataImpl = new ADBPersonalDataImpl(aDBPersonalData);
        dSIStream.addElement(aDBPersonalDataImpl);
        if (null == aDBPhoneDataArray) {
            aDBPhoneDataArray = new ADBPhoneData[]{};
        }
        int n2;
        dSIStream.addElement(aDBPhoneDataArray.length);
        for (n2 = 0; n2 < aDBPhoneDataArray.length; ++n2) {
            ADBPhoneDataImpl dSIStreamElement = new ADBPhoneDataImpl(aDBPhoneDataArray[n2]);
            dSIStream.addElement(dSIStreamElement);
        }
        if (null == aDBAddressDataArray) {
            aDBAddressDataArray = new ADBAddressData[]{};
        }
        dSIStream.addElement(aDBAddressDataArray.length);
        for (n2 = 0; n2 < aDBAddressDataArray.length; ++n2) {
            ADBAddressDataImpl dSIStreamElement = new ADBAddressDataImpl(aDBAddressDataArray[n2]);
            dSIStream.addElement(dSIStreamElement);
        }
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void sdsProcessCommand(String string) throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1001, n);
        dSIStream.addElement(string);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void audioStart() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1002, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void audioStop() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1003, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void setDistanceUnit(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1004, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void setLanguage(String string) throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1005, n);
        dSIStream.addElement(string);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void createExportFile(String string, int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1006, n2);
        dSIStream.addElement(string);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void importFile(String string, int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1007, n2);
        dSIStream.addElement(string);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void updateEngineeringMenuState(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1008, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void resetToFactorySettings() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1009, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void deleteCustomerData() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1010, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void sdsSessionEnded() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1011, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void sdsSessionStarted() throws DSINonFatalException, DSIFatalException {
        int n = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)61, this.getInstanceNumber(), (short)3, (short)1012, n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public String getServiceAdapterVersion() {
        return "10.0G1.137.11";
    }
    public Class getServiceAdapterInterfaceClass() {
        return DSINavServicesAPI.class;
    }
    public void setNotification(DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.setNotification(dSIListener, this.getAllAttributes(), DSINavServicesAPIListener.class.getName());
    }
    public void setNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.setNotification(dSIListener, sArray, DSINavServicesAPIListener.class.getName());
    }
    public short[] getAllAttributes() {
        if (null == this.attributes) {
            short[] sArray = new short[]{1, 2, 3, 4, 5};
            this.attributes = sArray;
        }
        return this.attributes;
    }
}
