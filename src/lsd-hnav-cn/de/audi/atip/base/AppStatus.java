/*
 * Decompiled with CFR 0.152.
 */
package de.audi.atip.base;
import de.audi.atip.base.AppStateManager;
import de.audi.atip.base.DomainHandler;
import de.audi.atip.base.StartupManager;
import de.audi.atip.base.StartupUtils;
import de.audi.atip.log.LogChannel;
import java.util.ArrayList;
import java.util.StringTokenizer;
import org.osgi.framework.Bundle;
import org.osgi.framework.BundleException;
public class AppStatus {
    private static LogChannel log = null;
    public static final int APP_STATUS_ERROR = -1;
    public static final int APP_STATUS_DEFINED = 0;
    public static final int APP_STATUS_ACTIVATED = 1;
    public static final int APP_STATUS_AUDIO = 2;
    public static final int APP_STATUS_LASTMODE = 3;
    public static final int APP_STATUS_FULL = 4;
    public static final int APP_STATUS_INIT_COMPLETED = 5;
    public static final int SM_STATUS_ERROR = -1;
    public static final int SM_STATUS_DEFINED = 0;
    public static final int SM_STATUS_ACTIVATED = 1;
    public static final int SM_STATUS_REGISTERED = 2;
    int id;
    int moduleId;
    String name;
    String appStateName;
    Bundle app;
    Bundle sm;
    Bundle[] hmi;
    int appState = 0;
    int smState = 0;
    boolean markedAsStarted = false;
    AppStatus(int n, String string) {
        String string2;
        this.id = n;
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        this.moduleId = Integer.parseInt(stringTokenizer.nextToken());
        this.name = stringTokenizer.nextToken();
        this.appStateName = this.name;
        this.app = this.getAppStateManager().getBundle(this.name);
        string2 = stringTokenizer.nextToken();
        this.sm = this.getAppStateManager().getBundle(string2);
        String[] stringArray = this.getAppStateManager().getSkins();
        this.hmi = new Bundle[stringArray.length];
        for (int i = 0; i < stringArray.length && stringTokenizer.hasMoreTokens(); ++i) {
            this.hmi[i] = this.getAppStateManager().getBundle(stringTokenizer.nextToken());
        }
        if ("AppNavAsia".equals(this.name) && string2.indexOf("Info") >= 0) {
            this.appStateName = "AppInfoAsia";
        }
    }
    static void initLogChannel(LogChannel logChannel) {
        log = logChannel;
    }
    private AppStateManager getAppStateManager() {
        return AppStateManager.getInstance();
    }
    private StartupManager getStartupManager() {
        return this.getAppStateManager().getStartupManager();
    }
    private StartupUtils getStartupUtils() {
        return this.getAppStateManager().getStartupUtils();
    }
    DomainHandler getDomainHandler() {
        return this.getStartupUtils().getDomainHandler();
    }
    String getAppName() {
        return this.name;
    }
    private String getAppStateName() {
        return this.appStateName;
    }
    int getModuleId() {
        return this.moduleId;
    }
    Bundle getApp() {
        return this.app;
    }
    Bundle getSMModule() {
        return this.sm;
    }
    Bundle getHMI(int n) {
        return this.hmi[n];
    }
    void stateUpdate() {
        if (this.appState < 0) {
            log.log(1000000, "AppState[%1] start has failed!", (Object)this.getAppStateName());
            this.getStartupUtils().applicationFailed(this.getAppStateName());
        } else if (this.markedAsStarted && this.isSMModuleRegistered()) {
            log.log(1000000, "AppState[%1] flag application as started!", (Object)this.getAppStateName());
            this.getStartupUtils().applicationStarted(this.getAppStateName());
        }
    }
    void markAsStarted() {
        log.log(1000000, "AppState[%1].markAsStarted()", (Object)this.getAppStateName());
        if (!this.markedAsStarted) {
            this.markedAsStarted = true;
            this.stateUpdate();
        }
    }
    void setAppState(int n) {
        log.log(1000000, "AppState[%1].setAppState(%2)", (Object)this.getAppStateName(), (long)n);
        if (n < 0 || n > this.appState) {
            this.appState = n;
            this.stateUpdate();
        }
    }
    void setSMState(int n) {
        log.log(1000000, "AppState[%1].setSMState(%2)", (Object)this.getAppStateName(), (long)n);
        if (n < 0 || n > this.smState) {
            this.smState = n;
            this.stateUpdate();
        }
    }
    boolean isSMModuleRegistered() {
        return this.sm == null || this.smState == 2;
    }
    boolean isApplicationEnabled() {
        return this.getStartupUtils().isApplicationEnabled(this.getAppStateName());
    }
    void enqueue(ArrayList arrayList, Runnable runnable) {
        this.getStartupManager().enqueue(arrayList, runnable);
    }
    void enqueueBundle(ArrayList arrayList, Bundle bundle, boolean bl) {
        this.getStartupManager().enqueueBundle(arrayList, bundle, bl);
    }
    void enqueueBundle(ArrayList arrayList, Bundle bundle, boolean bl, boolean bl2) {
        this.getStartupManager().enqueueBundle(arrayList, bundle, bl, bl2);
    }
    void startAudio(ArrayList arrayList) throws BundleException {
        this.enqueue(arrayList, new ChangeTargetDomain(this.id));
        this.enqueue(arrayList, new StartDomain(this.id, 2));
        this.enqueueBundle(arrayList, this.app, false);
    }
    void startLastmode(ArrayList arrayList, boolean bl) throws BundleException {
        if (this.isApplicationEnabled()) {
            this.enqueue(arrayList, new ChangeTargetDomain(this.id));
            this.enqueue(arrayList, new StartDomain(this.id, 3));
            this.enqueueBundle(arrayList, this.hmi[this.getStartupManager().getLastmodeSkin()], false);
            this.enqueueBundle(arrayList, this.sm, false);
            this.enqueueBundle(arrayList, this.app, false, bl);
        }
    }
    void startFull(ArrayList arrayList) throws BundleException {
        if (this.isApplicationEnabled()) {
            if (this.id != 9 && this.id != 8) {
                this.enqueue(arrayList, new ChangeTargetDomain(this.id));
                this.enqueue(arrayList, new StartDomain(this.id, 4));
            }
            this.enqueueBundle(arrayList, this.hmi[this.getStartupManager().getLastmodeSkin()], true);
            this.enqueueBundle(arrayList, this.sm, true);
            if (this.app != null) {
                this.enqueueBundle(arrayList, this.app, true);
            }
            if (this.id != 9 && this.id != 8) {
                this.enqueue(arrayList, new WaitForDomain(this.id, 4));
            }
        }
    }
    void startAppFull(ArrayList arrayList) throws BundleException {
        if (this.isApplicationEnabled()) {
            this.enqueue(arrayList, new ChangeTargetDomain(this.id));
            this.enqueue(arrayList, new StartDomain(this.id, 4));
            this.enqueueBundle(arrayList, this.app, true);
            this.enqueue(arrayList, new WaitForDomain(this.id, 4));
        }
    }
    void startallskins(ArrayList arrayList) throws BundleException {
        if (this.isApplicationEnabled()) {
            for (int i = 0; i < this.hmi.length; ++i) {
                this.enqueueBundle(arrayList, this.hmi[i], true);
            }
        }
    }
    class StartDomain
    implements Runnable {
        int domain;
        int status;
        StartDomain(int n, int n2) {
            this.domain = DomainHandler.getDomainForApp(n);
            this.status = n2;
        }
        public void run() {
            AppStatus.this.getDomainHandler().prepareDomain(this.domain, this.status);
        }
    }
    class WaitForDomain
    implements Runnable {
        int domain;
        int status;
        WaitForDomain(int n, int n2) {
            this.domain = DomainHandler.getDomainForApp(n);
            this.status = n2;
        }
        public void run() {
            AppStatus.this.getDomainHandler().waitForDomain(this.domain, this.status);
        }
    }
    class ChangeTargetDomain
    implements Runnable {
        int domain;
        ChangeTargetDomain(int n) {
            this.domain = DomainHandler.getDomainForApp(n);
        }
        public void run() {
            AppStatus.this.getDomainHandler().setNextToStart(this.domain);
        }
    }
}
