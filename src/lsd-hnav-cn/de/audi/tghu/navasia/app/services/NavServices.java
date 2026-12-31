/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app.services;
import de.audi.atip.base.Framework;
import de.audi.atip.interapp.AMFMTunerService;
import de.audi.atip.interapp.AsiaHMIImportExportListenerService;
import de.audi.atip.interapp.AsiaHMIImportExportService;
import de.audi.atip.interapp.AsiaHMILanguageService;
import de.audi.atip.interapp.PhoneService;
import de.audi.atip.log.LogChannel;
import de.audi.atip.metrics.Distance;
import de.audi.atip.msg.MessageDistributor;
import de.audi.atip.msg.MessageListener;
import de.audi.tghu.addressbook.app.common.ADBNavAsiaService;
import de.audi.tghu.navasia.app.Activator;
import de.audi.tghu.navasia.app.AudioManagementHandler;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaSDSHandler;
import de.audi.tghu.navasia.app.TunerHandler;
import org.dsi.ifc.addressbook.ADBEntry;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.navservicesapi.DSINavServicesAPI;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;
import org.dsi.ifc.navservicesapi.TunerData;
public class NavServices
implements DSINavServicesAPIListener,
ADBNavAsiaService,
MessageListener,
AsiaHMIImportExportService {
    private DSINavServicesAPI dsiNavServicesAPI;
    private LogChannel log;
    private NavAsiaSDSHandler sdsHandler;
    private AudioManagementHandler audioManager;
    private static String iconDirectory = "/temp";
    private AsiaHMILanguageService asiaHMILanguageService;
    private PhoneService phoneService;
    private AsiaHMIImportExportListenerService importExportListenerService;
    private AMFMTunerService tunerService;
    private int navigationState = -1;
    private NavAsiaApplication navAsiaApplication;
    public NavServices(LogChannel logChannel, NavAsiaSDSHandler navAsiaSDSHandler) {
        this.log = logChannel;
        this.sdsHandler = navAsiaSDSHandler;
        navAsiaSDSHandler.setNavServices(this);
    }
    public void setDSINavServicesAPI(DSINavServicesAPI dSINavServicesAPI) {
        this.log.log(10000000, "NavServices#setDSINavServicesAPI(): dsiNavServicesAPI: %1", (Object)dSINavServicesAPI);
        this.dsiNavServicesAPI = dSINavServicesAPI;
        if (dSINavServicesAPI == null) {
            return;
        }
        try {
            dSINavServicesAPI.setNotification(new short[]{5}, (DSIListener)this);
            this.log.log(10000000, "NavServices#registerNotifications): notification for #updateNavigationState() set");
            dSINavServicesAPI.setNotification(new short[]{3}, (DSIListener)this);
            this.log.log(10000000, "NavServices#setDSINavServicesAPI(): notification for #updateIconDirectory() set");
            if (this.asiaHMILanguageService != null) {
                dSINavServicesAPI.setNotification(new short[]{2}, (DSIListener)this);
                this.log.log(10000000, "NavServices#setDSINavServicesAPI(): notification for #updateAvailableLanguages() set");
                dSINavServicesAPI.setNotification(new short[]{1}, (DSIListener)this);
                this.log.log(10000000, "NavServices#setDSINavServicesAPI(): notification for #updateLanguage() set");
            }
            if (this.tunerService != null) {
                dSINavServicesAPI.setNotification(new short[]{4}, (DSIListener)this);
                this.log.log(10000000, "NavServices#setDSINavServicesAPI(): notification for #updateReceivableStations() set");
            }
            if (Framework.getSysApp().getModelBank().greenEngineeringModeChoice.getValue() == 0) {
                this.updateEngineeringMenuState(1);
            } else {
                this.updateEngineeringMenuState(0);
            }
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "Exception setting notification handler.");
        }
    }
    public NavAsiaSDSHandler getSDSHandler() {
        return this.sdsHandler;
    }
    public void setAudioManager(AudioManagementHandler audioManagementHandler) {
        this.audioManager = audioManagementHandler;
    }
    public static String getIconDirectory() {
        return iconDirectory;
    }
    public void setNavAsiaApplication(NavAsiaApplication navAsiaApplication) {
        this.navAsiaApplication = navAsiaApplication;
    }
    public NavAsiaApplication getNavAsiaApplication() {
        return this.navAsiaApplication;
    }
    public void setAsiaHMILanguageService(AsiaHMILanguageService asiaHMILanguageService) {
        this.asiaHMILanguageService = asiaHMILanguageService;
        if (asiaHMILanguageService != null && this.dsiNavServicesAPI != null) {
            try {
                this.dsiNavServicesAPI.setNotification(new short[]{2, 1}, (DSIListener)this);
                this.log.log(10000000, "NavServices#setAsiaHMILanguageService(): notifications for language attributes set.");
            }
            catch (Exception exception) {
                this.handleDSIException(exception, "Exception setting notification handler.");
            }
        }
    }
    public void setTunerService(AMFMTunerService aMFMTunerService) {
        this.tunerService = aMFMTunerService;
        if (aMFMTunerService != null && this.dsiNavServicesAPI != null) {
            try {
                this.dsiNavServicesAPI.setNotification(new short[]{4}, (DSIListener)this);
                this.log.log(10000000, "NavServices#setTunerService(): notification for #updateReceivableStations() set");
            }
            catch (Exception exception) {
                this.handleDSIException(exception, "Exception setting notification handler (DSINavServicesAPI.ATTR_RECEIVABLESTATIONS).");
            }
        }
    }
    public void setPhoneService(PhoneService phoneService) {
        this.log.log(10000000, "NavServices#setPhoneService(): phoneService: %1", (Object)phoneService);
        this.phoneService = phoneService;
    }
    public void setAsiaHMIImportExportListenerService(AsiaHMIImportExportListenerService asiaHMIImportExportListenerService) {
        this.log.log(10000000, "NavServices#setAsiaHMIImportExportListenerService(): importExportListenerService: %1", (Object)asiaHMIImportExportListenerService);
        this.importExportListenerService = asiaHMIImportExportListenerService;
    }
    public void adbNavigateTo(ADBEntry aDBEntry) {
        this.log.log(10000000, "NavServices#adbNavigateTo(): entry: %1, NOT IMPLEMENTED", (Object)aDBEntry);
    }
    public void sdsProcessCommand(String string) {
        this.log.log(10000000, "NavServices#sdsProcessCommand(): sdsCommand: %1", (Object)string);
        try {
            this.dsiNavServicesAPI.sdsProcessCommand(string);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#sdsProcessCommand(): Exception on calling #sdsProcessCommand()");
        }
    }
    public void sdsSessionEnded() {
        this.log.log(10000000, "NavServices#sdsSessionEnded()");
        try {
            this.dsiNavServicesAPI.sdsSessionEnded();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#sdsSessionEnded(): Exception on calling #sdsSessionEnded()");
        }
    }
    public void sdsSessionStarted() {
        this.log.log(10000000, "NavServices#sdsSessionStarted()");
        try {
            this.dsiNavServicesAPI.sdsSessionStarted();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#sdsSessionStarted(): Exception on calling #sdsSessionStarted()");
        }
    }
    public void languageSet(String string) {
        this.log.log(10000000, "NavServices#languageSet(): language: %1", (Object)string);
        try {
            this.dsiNavServicesAPI.setLanguage(string);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#languageSet(): Exception on calling #languageSet()");
        }
    }
    public void audioStart() {
        this.log.log(10000000, "NavServices#audioStart()");
        try {
            this.dsiNavServicesAPI.audioStart();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#audioStart(): Exception on calling #audioStart()");
        }
    }
    public void audioStop() {
        this.log.log(10000000, "NavServices#audioStop()");
        try {
            this.dsiNavServicesAPI.audioStop();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#audioStop(): Exception on calling #audioStop()");
        }
    }
    public void setDistanceUnit(int n) {
        this.log.log(10000000, "NavServices#setDistanceUnit(): distanceUnit: %1", (long)n);
        try {
            this.dsiNavServicesAPI.setDistanceUnit(n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#setDistanceUnit(): Exception on calling #setDistanceUnit()");
        }
    }
    public void createExportFile(String string, int n) {
        this.log.log(10000000, "NavServices#createExportFile(): file: %1, userID: %2", (Object)string, (long)n);
        try {
            this.dsiNavServicesAPI.createExportFile(string, n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#createExportFile(): Exception on calling #createExportFile()");
        }
    }
    public void importFile(String string, int n) {
        this.log.log(10000000, "NavServices#importFile(): file: %1, userID: %2", (Object)string, (long)n);
        try {
            this.dsiNavServicesAPI.importFile(string, n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#importFile(): Exception on calling #importFile()");
        }
    }
    public void deleteCustomerData() {
        this.log.log(10000000, "NavServices#deleteCustomerData()");
        try {
            this.dsiNavServicesAPI.deleteCustomerData();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#deleteCustomerData(): Exception on calling #deleteCustomerData()");
        }
    }
    public void resetToFactorySettings() {
        this.log.log(10000000, "NavServices#resetToFactorySettings()");
        try {
            this.dsiNavServicesAPI.resetToFactorySettings();
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#resetToFactorySettings(): Exception on calling #resetToFactorySettings()");
        }
    }
    public void updateEngineeringMenuState(int n) {
        this.log.log(10000000, "NavServices#updateEngineeringMenuState()");
        try {
            this.dsiNavServicesAPI.updateEngineeringMenuState(n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavServices#updateEngineeringMenuState(): Exception on calling #updateEngineeringMenuState()");
        }
    }
    public void phoneDialNumber(String string, String string2) {
        this.log.log(10000000, "NavServices#phoneDialNumber(): name: %1, number: %2", (Object)string2, (Object)string);
        if (this.phoneService != null) {
            this.phoneService.dialNumber(string2, string, false);
            Framework.getHMIService().fireSMEvent(0, 203);
        } else {
            this.log.log(10000, "NavServices#phoneDialNumber(): phone service not available!");
        }
    }
    public void sdsResult(String string) {
        this.log.log(10000000, "NavServices#sdsResult(): sdsResult: %1", (Object)string);
        this.sdsHandler.sendResult(string);
    }
    public void sendSDSEvent(int n) {
        this.log.log(10000000, "NavServices#sendSDSEvent(): eventID: %1", (long)n);
        this.sdsHandler.sendSDSEvent(n);
    }
    public void updateLanguage(String string, int n) {
        this.log.log(10000000, "NavServices#languageUpdate(): language: %1, validFlag: %2", (Object)string, (long)n);
        if (this.asiaHMILanguageService != null) {
            this.asiaHMILanguageService.updateLanguage(string, n);
        } else {
            this.log.log(10000, "NavServices#updateLanguage(): asiaHMILanguageService not available!");
        }
    }
    public void updateAvailableLanguages(String[] stringArray, int n) {
        this.log.log(10000000, "NavServices#updateAvailableLanguages(): availableLanguages: %1, validFlag: %2", (Object)stringArray, (long)n);
        if (this.asiaHMILanguageService != null) {
            this.asiaHMILanguageService.updateAvailableLanguages(stringArray, n);
        } else {
            this.log.log(10000, "NavServices#updateAvailableLanguages(): asiaHMILanguageService not available!");
        }
    }
    public void audioRequest(boolean bl) {
        this.log.log(10000000, "NavServices#audioRequest(): startFinished: %1", bl);
        if (this.audioManager == null) {
            this.log.log(10000, "NavServices#audioRequest(): Audio manager not available.");
            return;
        }
        if (bl) {
            this.audioManager.requestAudioConnection();
        } else {
            this.audioManager.releaseAudioConnection();
        }
    }
    public void updateCreateExportFile(int n, boolean bl) {
        this.log.log(10000000, "NavServices#updateCreateExportFile(): userID: %2, status: %1", bl, (long)n);
        if (this.importExportListenerService != null) {
            this.importExportListenerService.updateCreateExportFile(n, bl);
        } else {
            this.log.log(10000000, "NavServices#updateCreateExportFile(): importExportListenerService not available!");
        }
    }
    public void updateImportFile(int n, boolean bl) {
        this.log.log(10000000, "NavServices#updateImportFile(): userID: %2, status: %1", bl, (long)n);
        if (this.importExportListenerService != null) {
            this.importExportListenerService.updateImportFile(n, bl);
        } else {
            this.log.log(10000000, "NavServices#updateImportFile(): importExportListenerService not available!");
        }
    }
    public void updateIconDirectory(String string, int n) {
        this.log.log(10000000, "NavServices#updateIconDirectory(): iconDirectory: %1, validFlag: %2", (Object)string, (long)n);
        if (n == 1) {
            iconDirectory = string;
        }
    }
    public void deleteCustomerDataResult() {
        this.log.log(10000000, "NavServices#deleteCustomerDataResult()");
    }
    public void resetToFactorySettingsResult() {
        this.log.log(10000000, "NavServices#resetToFactorySettingsResult()");
    }
    public void updateReceivableStations(TunerData[] tunerDataArray, int n) {
        this.log.log(10000000, "NavServices#updateReceivableStations(): number of receivableStations: %1, validFlag: %2", (long)tunerDataArray.length, (long)n);
        if (n == 1) {
            TunerHandler tunerHandler = Activator.getTunerHandler();
            tunerHandler.updateReceivableStations(tunerDataArray);
        }
    }
    public void updateNavigationState(int n, int n2) {
        this.log.log(1000000, "NavServices#updateNavigationState(): state %1, validFlag: %2", (long)n, (long)n2);
        if (n2 == 1) {
            this.navigationState = n;
            this.navAsiaApplication.updateNavigationState(this.navigationState);
        }
    }
    public void asyncException(int n, String string, int n2) {
        this.log.log(10000, "NavServices#asyncException(): errorCode: %2, errorMsg: %1, requestType: %3", (Object)string, (long)n, (long)n2);
    }
    public void processMessage(int n) {
        if (n == 34) {
            int n2 = Distance.getSystemUnit();
            this.log.log(10000000, "NavServices#processMessage(): processing UNITS_CHANGED message, new distance unit: %1", (long)n2);
            switch (n2) {
                case 1: {
                    this.setDistanceUnit(0);
                    break;
                }
                case 2: {
                    this.setDistanceUnit(1);
                    break;
                }
                default: {
                    this.log.log(10000, "NavServices#processMessage(): unknown (or unsupported) distance unit: %1", (long)n2);
                    break;
                }
            }
        } else if (n == 27) {
            this.log.log(10000000, "NavServices#processMessage(): processing RESET_NAV_SETTINGS message...");
            this.resetToFactorySettings();
        } else if (n == 26) {
            this.log.log(10000000, "NavServices#processMessage(): processing RESET_NAV_MEMORY_SETTINGS message...");
            this.deleteCustomerData();
        } else if (n == 48) {
            this.log.log(10000000, "NavServices#processMessage(): processing UPDATE_ENGINEERING_MENU_STATE_ASIA message...");
            if (Framework.getSysApp().getModelBank().greenEngineeringModeChoice.getValue() == 0) {
                this.updateEngineeringMenuState(1);
            } else {
                this.updateEngineeringMenuState(0);
            }
        }
    }
    public void addMessageDistributor(MessageDistributor messageDistributor) {
    }
    private void handleDSIException(Exception exception, String string) {
        int n = 10000;
        if (exception instanceof DSIFatalException) {
            n = 1000;
        }
        this.log.log(n, string, (Throwable)exception);
    }
}
