package de.audi.tghu.sim.tcpkeypanel.util;

import de.audi.tghu.sim.tcpkeypanel.util.AttributeNotificationProvider;
import de.audi.tghu.sim.tcpkeypanel.util.DSIListenerUtil;
import org.dsi.ifc.base.DSIBase;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;

public abstract class AbstractDSIServiceHelper
implements DSIBase {
    protected AttributeNotificationProvider ntfProvider;
    protected DSIListenerUtil listeners;
    private boolean haveAttributes;

    public AbstractDSIServiceHelper(AttributeNotificationProvider attributeNotificationProvider, boolean bl) {
        this.ntfProvider = attributeNotificationProvider;
        this.listeners = new DSIListenerUtil();
        this.haveAttributes = bl;
    }

    public AbstractDSIServiceHelper() {
        this.listeners = new DSIListenerUtil();
        this.haveAttributes = true;
    }

    public void setNotification(DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.listeners.addListener(dSIListener);
    }

    public void setNotification(short s, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        if (!this.haveAttributes) {
            throw new DSIFatalException("no attributes available in " + this.getName());
        }
        this.listeners.setNotification(s, dSIListener);
        this.ntfProvider.addNotification(s);
    }

    public void setNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        if (!this.haveAttributes) {
            throw new DSIFatalException("no attributes available in " + this.getName());
        }
        for (int i = 0; i < sArray.length; ++i) {
            this.setNotification(sArray[i], dSIListener);
        }
    }

    public void clearNotification(DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        this.listeners.clrNotification(dSIListener);
    }

    public void clearNotification(short s, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        if (!this.haveAttributes) {
            throw new DSIFatalException("no attributes available in " + this.getName());
        }
        this.listeners.clrNotification(s, dSIListener);
        this.ntfProvider.removeNotification(s);
    }

    public void clearNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException, DSINonFatalException {
        if (!this.haveAttributes) {
            throw new DSIFatalException("no attributes available in " + this.getName());
        }
        for (int i = 0; i < sArray.length; ++i) {
            this.clearNotification(sArray[i], dSIListener);
        }
    }

    protected abstract short[] getAllAttributes();
}
