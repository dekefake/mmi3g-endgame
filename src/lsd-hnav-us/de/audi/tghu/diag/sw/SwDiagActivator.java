package de.audi.tghu.diag.sw;

import de.audi.atip.base.AbstractActivator;
import de.audi.atip.error.DumpInfoProvider;
import de.audi.atip.error.ErrorManager;
import de.audi.tghu.diag.sw.SwDiagDumpInfo;
import de.audi.tghu.diag.sw.SwDiagManager;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceRegistration;

public class SwDiagActivator
extends AbstractActivator {
    ServiceRegistration sregSwDiagMgr;
    SwDiagManager diagMgr;
    SwDiagDumpInfo diagDumper;

    public void start(BundleContext bundleContext) throws Exception {
        super.start(bundleContext);
        this.diagMgr = new SwDiagManager(bundleContext);
        this.diagDumper = new SwDiagDumpInfo(this.diagMgr);
        this.sregSwDiagMgr = this.bundleContext.registerService(de.audi.atip.diag.sw.SwDiagnosisManager.class.getName(), (Object)this.diagMgr, null);
    }

    public void stop(BundleContext bundleContext) throws Exception {
        if (this.diagDumper != null) {
            ErrorManager.getInstance().unregisterDumpInfoProvider((DumpInfoProvider)this.diagDumper);
        }
        if (this.diagMgr != null) {
            this.diagMgr.tracker.close();
            this.diagMgr.diagGateways = null;
            this.diagMgr.logCh = null;
        }
        if (this.sregSwDiagMgr != null) {
            this.sregSwDiagMgr.unregister();
        }
        super.stop(bundleContext);
    }

}
