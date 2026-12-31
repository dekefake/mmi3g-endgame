/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.modelapi;
import com.harmanbecker.dsi.base.DSIBaseImpl;
import com.harmanbecker.dsi.base.DSIManager;
import com.harmanbecker.dsi.base.DSIStream;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.modelapi.DSIModelAPI;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
public class DSIModelAPIImpl
extends DSIBaseImpl
implements DSIModelAPI {
    public static final short COMPONENTTYPE = 59;
    public static final short ET_LISTCELLDATA = 4;
    public static final short ET_LISTROWDATA = 7;
    public DSIModelAPIImpl(DSIManager dSIManager) {
        super((short)59, 0, dSIManager);
    }
    public DSIModelAPIImpl(DSIManager dSIManager, int n) {
        super((short)59, n, dSIManager);
    }
    public DSIModelAPIImpl(DSIManager dSIManager, int n, int n2) {
        super((short)59, n, n2, dSIManager);
    }
    public void popupRemoved(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1000, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void hmiState(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1001, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void keyTyped(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1002, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void increment(int n, int n2) throws DSINonFatalException, DSIFatalException {
        int n3 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1003, n3);
        dSIStream.addElement(n);
        dSIStream.addElement(n2);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void decrement(int n, int n2) throws DSINonFatalException, DSIFatalException {
        int n3 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1004, n3);
        dSIStream.addElement(n);
        dSIStream.addElement(n2);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void textChanged(int n, String string, String string2) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1005, n2);
        dSIStream.addElement(n);
        dSIStream.addElement(string);
        dSIStream.addElement(string2);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void itemSelected(int n, long l) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1006, n2);
        dSIStream.addElement(n);
        dSIStream.addElement(l);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void itemFocused(int n, long l) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1007, n2);
        dSIStream.addElement(n);
        dSIStream.addElement(l);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void fillListBufferAtStart(int n, long l, int n2) throws DSINonFatalException, DSIFatalException {
        int n3 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1008, n3);
        dSIStream.addElement(n);
        dSIStream.addElement(l);
        dSIStream.addElement(n2);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void fillListBufferAtEnd(int n, long l, int n2) throws DSINonFatalException, DSIFatalException {
        int n3 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1009, n3);
        dSIStream.addElement(n);
        dSIStream.addElement(l);
        dSIStream.addElement(n2);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void textChangedFreeTextSpeller(int n, String string, String string2, String string3, String string4) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1010, n2);
        dSIStream.addElement(n);
        dSIStream.addElement(string);
        dSIStream.addElement(string2);
        dSIStream.addElement(string3);
        dSIStream.addElement(string4);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void screenHidden(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1011, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public void screenVisible(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.generateHandle();
        DSIStream dSIStream = this.getStreamSend();
        dSIStream.init((short)59, this.getInstanceNumber(), (short)3, (short)1012, n2);
        dSIStream.addElement(n);
        this.sendStream(dSIStream, this.getChannelNumber());
    }
    public String getServiceAdapterVersion() {
        return "9.0G1.137.11";
    }
    public Class getServiceAdapterInterfaceClass() {
        return DSIModelAPI.class;
    }
    public void setNotification(DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.setNotification(dSIListener, this.getAllAttributes(), DSIModelAPIListener.class.getName());
    }
    public void setNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.setNotification(dSIListener, sArray, DSIModelAPIListener.class.getName());
    }
    public short[] getAllAttributes() {
        if (null == this.attributes) {
            // empty if block
        }
        return null;
    }
}
