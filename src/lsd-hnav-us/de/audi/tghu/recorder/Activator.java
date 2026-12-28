package de.audi.tghu.recorder;

import de.audi.atip.base.AbstractActivator;
import de.audi.tghu.recorder.EventRecorderServer;
import org.osgi.framework.BundleActivator;
import org.osgi.framework.BundleContext;

public final class Activator
extends AbstractActivator
implements BundleActivator {
    private EventRecorderServer server = null;

    public void start(BundleContext bundleContext) throws Exception {
        super.start(bundleContext);
        this.server = new EventRecorderServer();
        this.server.start();
    }

    public void stop(BundleContext bundleContext) throws Exception {
        this.server.shutdown();
        super.stop(bundleContext);
    }
}
