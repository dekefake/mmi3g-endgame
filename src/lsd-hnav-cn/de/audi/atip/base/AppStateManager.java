/*
 * Decompiled with CFR 0.152.
 */
package de.audi.atip.base;
import de.audi.atip.base.AppStatus;
import de.audi.atip.base.BundleHandler;
import de.audi.atip.base.DomainHandler;
import de.audi.atip.base.Framework;
import de.audi.atip.base.StartupManager;
import de.audi.atip.base.StartupUtils;
import de.audi.atip.log.LogChannel;
import java.util.Properties;
import java.util.StringTokenizer;
import org.osgi.framework.Bundle;
public class AppStateManager {
    private static final String BUNDLES_BEFORE_AUDIO = "BeforeAudio";
    private static final String BUNDLES_BEFORE_APP = "BeforeApp";
    private static final String BUNDLES_FULL_START = "FullStart";
    private static final String BUNDELS_ADD_ON = "Addon";
    private static final String BUNDLES_SWDL_ADDON = "SWDLAddon";
    private static final String BUNDLES_SWDL_LASTMODE = "SWDLV2Lastmode";
    private static final String BUNDLES_SWDL_START = "SWDLV2";
    private static final String BUNDLES_SWDLUSER_LASTMODE = "SWDLUserUpdateLastmode";
    private static final String BUNDLES_SWDLUSER_START = "SWDLUser";
    private static final String APP_PREFIX = "LastmodeApp";
    private static final String APP_BUNDLE_PREFIX = "App";
    private static AppStateManager instance;
    private LogChannel logStartupState;
    private LogChannel logbench;
    private String[] skins;
    private int nrLastmodeApps;
    private int nrSupportApps;
    private int[] lastmodeOrder;
    private AppStatus[] apps;
    private String[] beforeAudio;
    private String[] beforeApp;
    private String[] fullStart;
    private String[] addon;
    private int swdlLastmode;
    private String[] swdl;
    private String[] swdlAddon;
    private int swdlUserLastmode;
    private String[] swdlUser;
    private StartupManager startupManager;
    private StartupUtils startupUtils;
    private BundleHandler bundleHandler;
    private AppStateManager() {
        this.startupManager = null;
        this.startupUtils = null;
        this.bundleHandler = null;
        this.logStartupState = Framework.getLogChannel("Fw.Startup.State");
        this.logbench = Framework.getLogChannel("Ext.Benchmark");
        this.logStartupState.log(1000000, "AppStateManager()");
        AppStatus.initLogChannel(this.logStartupState);
    }
    void init(StartupManager startupManager) {
        this.logStartupState.log(1000000, "AppStateManager().init()");
        this.startupManager = startupManager;
        this.startupUtils = startupManager.getStartupUtils();
        this.bundleHandler = startupManager.getBundleHandler();
        this.readConfigData();
    }
    public static synchronized AppStateManager getInstance() {
        if (instance == null) {
            instance = new AppStateManager();
        }
        return instance;
    }
    StartupManager getStartupManager() {
        return this.startupManager;
    }
    StartupUtils getStartupUtils() {
        return this.startupUtils;
    }
    BundleHandler getBundleHandler() {
        return this.bundleHandler;
    }
    DomainHandler getDomainHandler() {
        return this.getStartupUtils().getDomainHandler();
    }
    Bundle getBundle(String string) {
        return this.getBundleHandler().getBundle(string);
    }
    private String[] readList(String string) {
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        String[] stringArray = new String[stringTokenizer.countTokens()];
        for (int i = 0; i < stringArray.length; ++i) {
            stringArray[i] = stringTokenizer.nextToken();
        }
        return stringArray;
    }
    private int[] readIntList(String string) {
        int[] nArray = null;
        try {
            StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
            nArray = new int[stringTokenizer.countTokens()];
            for (int i = 0; i < nArray.length; ++i) {
                nArray[i] = Integer.parseInt(stringTokenizer.nextToken());
            }
        }
        catch (NumberFormatException numberFormatException) {
            int n = this.nrLastmodeApps + this.nrSupportApps;
            nArray = new int[n];
            for (int i = 0; i < n; ++i) {
                nArray[i] = i + 1;
            }
        }
        return nArray;
    }
    private void readConfigData() {
        this.logStartupState.log(1000000, "AppStateManager.initBundleMap()");
        this.logbench.log(1000000, "Bundle: AppStateManager Before readConfigData. Timestamp: %1", System.currentTimeMillis());
        Properties properties = this.getStartupUtils().getLastmodeProperties();
        int n;
        this.logStartupState.log(100000000, 2031655, (Object)"Skins", (Object)((String)properties.get("Skins")));
        this.skins = this.readList((String)properties.get("Skins"));
        this.logStartupState.log(100000000, 2031655, (Object)"LastmodeApps", (Object)((String)properties.get("LastmodeApps")));
        this.nrLastmodeApps = Integer.parseInt((String)properties.get("LastmodeApps"));
        this.logStartupState.log(100000000, 2031655, (Object)"SupportApps", (Object)((String)properties.get("SupportApps")));
        this.nrSupportApps = Integer.parseInt((String)properties.get("SupportApps"));
        this.logStartupState.log(100000000, 2031655, (Object)"LastmodeOrder", (Object)((String)properties.get("LastmodeOrder")));
        this.lastmodeOrder = this.readIntList(properties.getProperty("LastmodeOrder"));
        this.apps = new AppStatus[this.nrLastmodeApps + this.nrSupportApps];
        for (n = 0; n < this.nrLastmodeApps; ++n) {
            this.logStartupState.log(100000000, 2031655, (Object)(APP_PREFIX + (n + 1)), (Object)((String)properties.get(APP_PREFIX + (n + 1))));
            this.apps[n] = new AppStatus(n + 1, (String)properties.get(APP_PREFIX + (n + 1)));
        }
        for (n = 0; n < this.nrSupportApps; ++n) {
            this.logStartupState.log(100000000, 2031655, (Object)(APP_PREFIX + (n + this.nrLastmodeApps + 1)), (Object)((String)properties.get(APP_PREFIX + (n + this.nrLastmodeApps + 1))));
            this.apps[n + this.nrLastmodeApps] = new AppStatus(n + this.nrLastmodeApps + 1, (String)properties.get(APP_PREFIX + (n + this.nrLastmodeApps + 1)));
        }
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_BEFORE_AUDIO, (Object)((String)properties.get(BUNDLES_BEFORE_AUDIO)));
        this.beforeAudio = this.readList((String)properties.get(BUNDLES_BEFORE_AUDIO));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_BEFORE_APP, (Object)((String)properties.get(BUNDLES_BEFORE_APP)));
        this.beforeApp = this.readList((String)properties.get(BUNDLES_BEFORE_APP));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_FULL_START, (Object)((String)properties.get(BUNDLES_FULL_START)));
        this.fullStart = this.readList((String)properties.get(BUNDLES_FULL_START));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDELS_ADD_ON, (Object)((String)properties.get(BUNDELS_ADD_ON)));
        this.addon = this.readList((String)properties.get(BUNDELS_ADD_ON));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_SWDL_LASTMODE, (Object)((String)properties.get(BUNDLES_SWDL_LASTMODE)));
        this.swdlLastmode = Integer.parseInt((String)properties.get(BUNDLES_SWDL_LASTMODE));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_SWDL_START, (Object)((String)properties.get(BUNDLES_SWDL_START)));
        this.swdl = this.readList((String)properties.get(BUNDLES_SWDL_START));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_SWDL_ADDON, (Object)((String)properties.get(BUNDLES_SWDL_ADDON)));
        this.swdlAddon = this.readList((String)properties.get(BUNDLES_SWDL_ADDON));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_SWDLUSER_LASTMODE, (Object)((String)properties.get(BUNDLES_SWDLUSER_LASTMODE)));
        this.swdlUserLastmode = Integer.parseInt((String)properties.get(BUNDLES_SWDLUSER_LASTMODE));
        this.logStartupState.log(100000000, 2031655, (Object)BUNDLES_SWDLUSER_START, (Object)((String)properties.get(BUNDLES_SWDLUSER_START)));
        this.swdlUser = this.readList((String)properties.get(BUNDLES_SWDLUSER_START));
        this.updateBundleState("AppSystem", 3);
        this.markAppAsStarted("AppSystem");
        this.logbench.log(1000000, "Bundle: AppStateManager After readConfigData. Timestamp: %1", System.currentTimeMillis());
        this.logStartupState.log(1000000, "AppStateManager.initBundleMap() done");
    }
    String[] getSkins() {
        return this.skins;
    }
    int getLastmodeSkin() {
        return this.getStartupManager().getLastmodeSkin();
    }
    int[] getLastmodeOrder() {
        return this.lastmodeOrder;
    }
    String[] getBeforeAudio() {
        return this.beforeAudio;
    }
    String[] getBeforeApp() {
        return this.beforeApp;
    }
    String[] getFullStart() {
        return this.fullStart;
    }
    String[] getAddon() {
        return this.addon;
    }
    int getSwdlLastmode() {
        return this.swdlLastmode;
    }
    String[] getSwdl() {
        return this.swdl;
    }
    String[] getSwdlAddon() {
        return this.swdlAddon;
    }
    int getSwdlUserLastmode() {
        return this.swdlUserLastmode;
    }
    String[] getSwdlUser() {
        return this.swdlUser;
    }
    int getNrApps() {
        return this.apps.length;
    }
    AppStatus getAppStatus(int n) {
        return this.apps[n];
    }
    AppStatus getAppStatus(final String s) {
        for (int i = 0; i < this.apps.length; ++i) {
            if (this.getAppStatus(i).getAppName().equals(s)) {
                return this.getAppStatus(i);
            }
        }
        return null;
    }
    AppStatus getAppStatusByModuleId(final int n) {
        for (int i = 0; i < this.apps.length; ++i) {
            if (this.getAppStatus(i).getModuleId() == n) {
                return this.getAppStatus(i);
            }
        }
        return null;
    }
    void updateBundleState(final String s, final int appState) {
        if (s != null && s.startsWith("App")) {
            for (int i = 0; i < this.apps.length; ++i) {
                if (this.getAppStatus(i).getAppName().equals(s)) {
                    this.getAppStatus(i).setAppState(appState);
                }
            }
        }
    }
    void markAppAsStarted(final String s) {
        if (s != null && s.startsWith("App")) {
            for (int i = 0; i < this.apps.length; ++i) {
                if (this.getAppStatus(i).getAppName().equals(s)) {
                    this.getAppStatus(i).markAsStarted();
                }
            }
        }
    }
    static {
        AppStateManager.instance = null;
    }
}
