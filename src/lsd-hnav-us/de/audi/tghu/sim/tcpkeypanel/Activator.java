package de.audi.tghu.sim.tcpkeypanel;

import de.audi.atip.base.AbstractActivator;
import de.audi.tghu.sim.tcpkeypanel.KeyPanelHandler;
import de.audi.tghu.sim.tcpkeypanel.TcpKeyPanel;
import de.audi.tghu.sim.tcpkeypanel.TcpServer;
import java.util.Hashtable;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.keypanel.DSIKeyPanelListener;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceReference;
import org.osgi.framework.ServiceRegistration;
import org.osgi.util.tracker.ServiceTracker;
import org.osgi.util.tracker.ServiceTrackerCustomizer;

public class Activator
extends AbstractActivator {
    private static Activator stcInstance;
    private TcpKeyPanel keyPanel;
    private TcpServer tcpServer;
    private ServiceRegistration keyPanelSvcReg;
    private ServiceTracker listenerSvcTracker;

    public Activator() {
        stcInstance = this;
    }

    public void start(BundleContext bundleContext) throws Exception {
        super.start(bundleContext);
        this.logTimestamp("before Activator");
        this.keyPanel = new TcpKeyPanel();
        this.keyPanel.initLogging();
        this.tcpServer = new TcpServer(this.keyPanel);
        this.tcpServer.start();
        this.listenerSvcTracker = new ServiceTracker(this.bundleContext, org.dsi.ifc.base.DSIListener.class.getName(), new ServiceTrackerCustomizer(){

            public Object addingService(ServiceReference serviceReference) {
                Object object = Activator.this.bundleContext.getService(serviceReference);
                if (object instanceof DSIKeyPanelListener) {
                    DSIKeyPanelListener dSIKeyPanelListener = (DSIKeyPanelListener)Activator.this.bundleContext.getService(serviceReference);
                    try {
                        Activator.this.keyPanel.setNotification(new short[]{2, 1}, (DSIListener)dSIKeyPanelListener);
                    }
                    catch (DSIFatalException dSIFatalException) {
                        ((Activator)Activator.this).keyPanel.logger.log(10000, "DSI fatal exception while registering keypanel listener", (Throwable)dSIFatalException);
                    }
                    catch (DSINonFatalException dSINonFatalException) {
                        ((Activator)Activator.this).keyPanel.logger.log(10000, "DSI non fatal exception while registering keypanel listener", (Throwable)dSINonFatalException);
                    }
                    return dSIKeyPanelListener;
                }
                return null;
            }

            public void modifiedService(ServiceReference serviceReference, Object object) {
            }

            public void removedService(ServiceReference serviceReference, Object object) {
                try {
                    Activator.this.keyPanel.clearNotification(new short[]{2, 1}, (DSIListener)((DSIKeyPanelListener)object));
                }
                catch (DSIFatalException dSIFatalException) {
                    ((Activator)Activator.this).keyPanel.logger.log(10000, "DSI fatal exception while deregistering keypanel listener", (Throwable)dSIFatalException);
                }
                catch (DSINonFatalException dSINonFatalException) {
                    ((Activator)Activator.this).keyPanel.logger.log(10000, "DSI non fatal exception while deregistering keypanel listener", (Throwable)dSINonFatalException);
                }
            }
        });
        this.listenerSvcTracker.open();
        this.logTimestamp("after Activator");
    }

    public void stop(BundleContext bundleContext) throws Exception {
        this.listenerSvcTracker.close();
        this.listenerSvcTracker = null;
        if (this.keyPanelSvcReg != null) {
            this.keyPanelSvcReg.unregister();
            this.keyPanelSvcReg = null;
        }
        this.keyPanel.deinitLogging();
        this.tcpServer.stopServer();
        this.tcpServer = null;
        this.keyPanel = null;
        super.stop(bundleContext);
    }

    static void registerDSI() {
        if (stcInstance == null) {
            return;
        }
        if (Activator.stcInstance.bundleContext == null) {
            return;
        }
        if (Activator.stcInstance.keyPanelSvcReg != null) {
            return;
        }
        Hashtable hashtable = new Hashtable();
        hashtable.put("DEVICE_NAME", org.dsi.ifc.keypanel.DSIKeyPanel.class.getName());
        hashtable.put("DEVICE_INSTANCE", KeyPanelHandler.INSTANCE);
        Activator.stcInstance.keyPanelSvcReg = Activator.stcInstance.bundleContext.registerService(org.dsi.ifc.base.DSIBase.class.getName(), (Object)Activator.stcInstance.keyPanel, hashtable);
    }

    public static void logTimeStamp(String string) {
        if (stcInstance != null) {
            stcInstance.logTimestamp(string);
        }
    }

}
