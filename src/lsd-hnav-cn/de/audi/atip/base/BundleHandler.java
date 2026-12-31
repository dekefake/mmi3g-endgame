/*
 * Decompiled with CFR 0.152.
 */
package de.audi.atip.base;
import de.audi.atip.log.LogChannel;
import java.util.HashMap;
import org.osgi.framework.Bundle;
import org.osgi.framework.BundleContext;
import org.osgi.framework.BundleException;
public class BundleHandler {
    private static final String MNFST_HDR_BUNDLE_NAME = "Bundle-Name";
    private BundleContext bc = null;
    private LogChannel log = null;
    private HashMap bundleMap = new HashMap(80);
    BundleHandler(BundleContext bundleContext, LogChannel logChannel) {
        this.bc = bundleContext;
        this.log = logChannel;
        logChannel.log(1000000, "BundleHandler()");
        this.initBundleMap();
        logChannel.log(1000000, "BundleHandler() is initialized.");
    }
    String getBundleName(Bundle bundle) {
        return bundle == null ? null : (String)bundle.getHeaders().get(MNFST_HDR_BUNDLE_NAME);
    }
    private void initBundleMap() {
        this.log.log(1000000, "BundleHandler.initBundleMap()");
        final Bundle[] bundles = this.bc.getBundles();
        for (int i = 0; i < bundles.length; ++i) {
            final Bundle bundle = bundles[i];
            final String bundleName = this.getBundleName(bundle);
            if (bundleName != null) {
                this.bundleMap.put(bundleName, bundle);
            }
        }
        this.log.log(1000000, "BundleHandler: after initBundleMap()");
    }
    Bundle getBundle(String string) {
        return (Bundle)this.bundleMap.get(string);
    }
    void logBundleState(Bundle bundle) {
        this.log.log(10000000, 2031658, bundle.getBundleId(), (long)bundle.getState());
    }
    void logBundleWarning(Bundle bundle, String string) {
        this.log.log(100000, 2031659, (Object)string, bundle.getBundleId(), (long)bundle.getState());
    }
    void startBundle(Bundle bundle) throws BundleException {
        if (bundle == null) {
            return;
        }
        if (bundle.getState() < 4) {
            throw new BundleException("Bundle " + bundle.getBundleId() + " is not (yet) resolved!");
        }
        this.logBundleState(bundle);
        if (bundle.getState() != 32) {
            this.log.log(10000000, 2031661, bundle.getBundleId());
            bundle.start();
        }
        this.logBundleState(bundle);
    }
}
