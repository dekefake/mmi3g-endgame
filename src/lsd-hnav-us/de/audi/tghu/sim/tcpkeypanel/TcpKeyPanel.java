package de.audi.tghu.sim.tcpkeypanel;

import de.audi.atip.base.Framework;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.sim.tcpkeypanel.KeyPanelHandler;
import de.audi.tghu.sim.tcpkeypanel.KeyPanelListener;
import de.audi.tghu.sim.tcpkeypanel.util.AbstractDSIServiceHelper;
import de.audi.tghu.sim.tcpkeypanel.util.AttributeNotificationProvider;
import java.util.AbstractCollection;
import java.util.ArrayList;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.keypanel.DSIKeyPanel;
import org.dsi.ifc.keypanel.DSIKeyPanelListener;
import org.dsi.ifc.keypanel.EncoderInfo;
import org.dsi.ifc.keypanel.KeyInfo;

public class TcpKeyPanel
extends AbstractDSIServiceHelper
implements KeyPanelListener,
DSIKeyPanel {
    public static final int PORT = 2225;
    private static final String KEYPANEL_LOGGER = "Ext.TcpKeyPanel";
    static final int INIT_ERROR = 10000;
    static final int INIT_INFO = 10000000;
    static final int CONNECTION_ERROR = 10000;
    static final int CONNECTION_INFO = 1000000;
    static final int IO_ERROR = 10000;
    static final int ILLEGAL_KEY = 10000;
    static final int INVALID_COMMAND = 10000;
    static final int INVALID_KEY = 10000;
    static final int KEY_EVENT = 100000000;
    static final int PROTOCOL_ERROR = 10000;
    private static final short[] ATTRIBUTES = new short[]{1, 2};
    LogChannel logger;
    private ArrayList clientList = new ArrayList(4);

    public TcpKeyPanel() {
        super(new NotificationProvider(), true);
    }

    public void initLogging() {
        this.logger = Framework.getLogChannel((String)KEYPANEL_LOGGER);
        this.logMsg(10000000, "log factory registered");
    }

    public void deinitLogging() {
        this.logMsg(10000000, "log factory deregistered");
        this.logger = null;
    }

    void logMsg(int n, String string) {
        if (this.logger != null) {
            this.logger.log(n, string);
        }
    }

    void logMsg(int n, String string, Throwable throwable) {
        if (this.logger != null) {
            this.logger.log(n, string, throwable);
        }
    }

    protected short[] getAllAttributes() {
        return ATTRIBUTES;
    }

    public String getServiceAdapterVersion() {
        return "KeyPanel Simulation";
    }

    public String getName() {
        return "DSIKeyPanel";
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public void setIllumination(int n, int n2, boolean bl) throws DSINonFatalException, DSIFatalException {
        synchronized (this.clientList) {
            int n3 = this.clientList.size();
            KeyPanelHandler keyPanelHandler;
            for (int i = 0; i < n3; ++i) {
                keyPanelHandler = (KeyPanelHandler)this.clientList.get(i);
                keyPanelHandler.illuminateKey((short)n2, bl);
            }
        }
    }

    public void addClient(KeyPanelHandler keyPanelHandler) {
        this.clientList.add(keyPanelHandler);
    }

    public void removeClient(KeyPanelHandler keyPanelHandler) {
        ((AbstractCollection)this.clientList).remove(keyPanelHandler);
    }

    public void updateEncoderEvent(short s, short s2) {
        EncoderInfo encoderInfo = new EncoderInfo(1, (int)s, (byte)s2);
        DSIListener[] dSIListenerArray = this.listeners.getListeners(2);
        for (int i = 0; i < dSIListenerArray.length; ++i) {
            ((DSIKeyPanelListener)dSIListenerArray[i]).updateEncoder(encoderInfo, 1);
        }
    }

    public void updateKeyEvent(short s, int n) {
        KeyInfo keyInfo = new KeyInfo(1, (int)s, n);
        DSIListener[] dSIListenerArray = this.listeners.getListeners(1);
        for (int i = 0; i < dSIListenerArray.length; ++i) {
            ((DSIKeyPanelListener)dSIListenerArray[i]).updateKey(keyInfo, 1);
        }
    }

    public void resetDevice(int n) throws DSINonFatalException, DSIFatalException {
    }

    public void setGenericSetting(int n, int n2, int n3) throws DSINonFatalException, DSIFatalException {
    }

    public void setIlluminationExtended(int n, int n2, int n3) throws DSINonFatalException, DSIFatalException {
    }

    public void setPowerMode(int n, int n2) throws DSINonFatalException, DSIFatalException {
    }

    public void setRecognizerLanguage(int n, String string) throws DSINonFatalException, DSIFatalException {
    }

    public void setRecognizerMode(int n, int n2) throws DSINonFatalException, DSIFatalException {
    }

    public void setTMDisplayState(boolean bl) throws DSINonFatalException, DSIFatalException {
    }

    private static class NotificationProvider
    implements AttributeNotificationProvider {
        private NotificationProvider() {
        }

        public void addNotification(short s) {
        }

        public void removeNotification(short s) {
        }
    }
}
