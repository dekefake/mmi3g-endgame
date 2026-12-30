package de.audi.tghu.log.tcp;

import de.audi.atip.base.AbstractActivator;
import de.audi.atip.diag.sw.SwDiagnosisManager;
import de.audi.atip.log.LogChannelFactory;
import de.audi.tghu.log.tcp.TcpDiagnosisServer;
import de.audi.tghu.log.tcp.TcpFileServer;
import de.audi.tghu.log.tcp.TcpServer;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceReference;
import org.osgi.util.tracker.ServiceTracker;
import org.osgi.util.tracker.ServiceTrackerCustomizer;

public class TcpActivator
extends AbstractActivator {
    static Thread serverThread = null;
    Thread diagServerThread = null;
    Thread fileServerThread = null;
    static TcpServer server = null;
    TcpDiagnosisServer diagServer = null;
    static LogChannelFactory logFactory = null;
    static SwDiagnosisManager diagMgr;
    static TcpFileServer fileServer;
    ServiceTracker tracker;

    public void start(BundleContext bundleContext) throws Exception {
        super.start(bundleContext);
        this.logTimestamp("Before Activator.");
        if (logFactory == null && this.logChannelFactory != null) {
            logFactory = this.logChannelFactory;
        }
        this.initSwDiagTracker();
        server = new TcpServer(bundleContext);
        this.diagServer = new TcpDiagnosisServer(bundleContext);
        fileServer = new TcpFileServer();
        this.fileServerThread = new Thread(fileServer);
        serverThread = new Thread(server);
        this.diagServerThread = new Thread(this.diagServer);
        serverThread.start();
        this.diagServerThread.start();
        this.fileServerThread.start();
        this.logTimestamp("After Activator.");
    }

    public void stop(BundleContext bundleContext) throws Exception {
        TcpServer.running = false;
        this.tracker.close();
        try {
            TcpServer.deinit();
        }
        catch (NullPointerException nullPointerException) {
            nullPointerException.printStackTrace();
        }
        if (serverThread != null) {
            serverThread.join(20L);
        }
        try {
            this.diagServer.deinit();
        }
        catch (NullPointerException nullPointerException) {
            nullPointerException.printStackTrace();
        }
        if (this.diagServerThread != null) {
            this.diagServerThread.join(20L);
        }
        try {
            TcpFileServer.deinit();
        }
        catch (NullPointerException nullPointerException) {
            nullPointerException.printStackTrace();
        }
        if (this.fileServerThread != null) {
            this.fileServerThread.join(20L);
        }
        super.stop(bundleContext);
    }

    protected void initSwDiagTracker() {
        this.tracker = new ServiceTracker(this.bundleContext, de.audi.atip.diag.sw.SwDiagnosisManager.class.getName(), new ServiceTrackerCustomizer(){

            public Object addingService(ServiceReference serviceReference) {
                diagMgr = (SwDiagnosisManager)TcpActivator.this.bundleContext.getService(serviceReference);
                return diagMgr;
            }

            public void modifiedService(ServiceReference serviceReference, Object object) {
            }

            public void removedService(ServiceReference serviceReference, Object object) {
                diagMgr = null;
                TcpActivator.this.bundleContext.ungetService(serviceReference);
            }
        });
        this.tracker.open();
    }


    static {
        fileServer = null;
    }
}
