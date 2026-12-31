/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.interapp.ToneService;
import de.audi.atip.diag.sw.SwDiagnosisGateway;
import de.audi.atip.sds.SDSApplication;
import de.audi.atip.msg.MessageListener;
import de.audi.atip.i18n.I18NTarget;
import de.audi.atip.hmi.HMIApplication;
import org.dsi.ifc.phonoconv.DSIPhonoConvListener;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.carservice.DSICarServiceListener;
import org.dsi.ifc.audiomanagement.DSIAudioManagementListener;
import de.audi.atip.interapp.AsiaHMIImportExportService;
import de.audi.tghu.addressbook.app.common.ADBNavAsiaService;
import de.audi.atip.statemachine.ActionProxy;
import de.audi.atip.base.AbstractActivator;
import de.audi.atip.base.Framework;
import de.audi.atip.interapp.AMFMTunerService;
import de.audi.atip.interapp.AsiaHMIImportExportListenerService;
import de.audi.atip.interapp.AsiaHMILanguageService;
import de.audi.atip.interapp.CombiService;
import de.audi.atip.interapp.PhoneService;
import de.audi.atip.log.LogChannel;
import de.audi.atip.sds.SDSService;
import de.audi.tghu.navasia.app.AudioManagementHandler;
import de.audi.tghu.navasia.app.CarServicesHandler;
import de.audi.tghu.navasia.app.InfoAsiaHMIApplication;
import de.audi.tghu.navasia.app.NavAsiaActionProxyImpl;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaBrowserHandler;
import de.audi.tghu.navasia.app.NavAsiaDiag;
import de.audi.tghu.navasia.app.NavAsiaHMIApplication;
import de.audi.tghu.navasia.app.NavAsiaSDSHandler;
import de.audi.tghu.navasia.app.TunerHandler;
import de.audi.tghu.navasia.app.services.NavServices;
import de.audi.tghu.navi.app.guidance.ClusterService;
import de.audi.tghu.navasia.app.services.ToneServiceImpl;
import java.util.Dictionary;
import java.util.Hashtable;
import org.dsi.ifc.audiomanagement.DSIAudioManagement;
import org.dsi.ifc.browser.DSIBrowser;
import org.dsi.ifc.browser.DSIBrowserListener;
import org.dsi.ifc.carservice.DSICarService;
import org.dsi.ifc.modelapi.DSIModelAPI;
import org.dsi.ifc.navservicesapi.DSINavServicesAPI;
import org.dsi.ifc.phonoconv.DSIPhonoConv;
import org.osgi.framework.BundleActivator;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceReference;
import org.osgi.framework.ServiceRegistration;
import org.osgi.util.tracker.ServiceTracker;
import org.osgi.util.tracker.ServiceTrackerCustomizer;
public class Activator
extends AbstractActivator
implements BundleActivator,
ServiceTrackerCustomizer {
    private NavAsiaApplication appNavAsia;
    private NavAsiaSDSHandler sdsHandler;
    private NavServices navServices;
    private AudioManagementHandler audioManager;
    private CarServicesHandler carServicesHandler;
    private NavAsiaHMIApplication navAsiaHMIApplication;
    private InfoAsiaHMIApplication infoAsiaHMIApplication;
    private static TunerHandler tunerHandler;
    private NavAsiaBrowserHandler browserHandler;
    private ServiceTracker modelAPIServiceTracker;
    private ServiceTracker navServicesAPIServiceTracker;
    private ServiceTracker sdsServiceTracker;
    private ServiceTracker audioManagementServiceTracker;
    private ServiceTracker carServiceTracker;
    private ServiceTracker combiServiceTracker;
    private ServiceTracker tunerServiceTracker;
    private ServiceTracker asiaHMILanguageServiceTracker;
    private ServiceTracker phoneServiceTracker;
    private ServiceTracker importExportListenerServiceTracker;
    private ServiceTracker phonoConvServiceTracker;
    private ServiceTracker browserServiceTracker;
    private ServiceRegistration modelDSIListenerSR;
    private ServiceRegistration navServicesDSIListenerSR;
    private ServiceRegistration i18nSR;
    private ServiceRegistration adbNavAsiaSR;
    private ServiceRegistration hmiAppSR;
    private ServiceRegistration hmiInfoAppSR;
    private ServiceRegistration swDiagSR;
    private ServiceRegistration actionProxySR;
    private ServiceRegistration sdsServiceRegistration;
    private ServiceRegistration audioDSIListenerSR;
    private ServiceRegistration carServiceDSIListenerSR;
    private ServiceRegistration messageListenerSR;
    private ServiceRegistration importExportSR;
    private ServiceRegistration phonoConvDSIListenerSR;
    private ServiceRegistration browserDSIListenerSR;
    private ServiceRegistration toneServiceSR;
    private static LogChannel log;
    public void start(final BundleContext bundleContext) throws Exception {
        super.start(bundleContext);
        Activator.log = this.getLogChannelFactory().getLogChannel("App.NavAsia.Main");
        final LogChannel logChannel = this.getLogChannelFactory().getLogChannel("App.NavAsia.NavServices");
        this.appNavAsia = new NavAsiaApplication(Activator.log, this);
        this.sdsHandler = new NavAsiaSDSHandler(this.getLogChannelFactory().getLogChannel("App.NavAsia.SDS"), this.appNavAsia.getModelBank());
        this.navServices = new NavServices(logChannel, this.sdsHandler);
        this.navServices.setNavAsiaApplication(this.appNavAsia);
        this.audioManager = new AudioManagementHandler(logChannel, this.navServices, this.appNavAsia.getModelBank());
        this.navServices.setAudioManager(this.audioManager);
        ClusterService.getInstance().setAudioManager(this.audioManager);
        this.carServicesHandler = new CarServicesHandler(Activator.log, this.appNavAsia.getModelBank());
        this.navAsiaHMIApplication = new NavAsiaHMIApplication(this.appNavAsia.getModelBank(), this.navServices, this.appNavAsia);
        this.infoAsiaHMIApplication = new InfoAsiaHMIApplication(this.appNavAsia.getModelBank(), this.appNavAsia);
        Activator.tunerHandler = new TunerHandler(Activator.log);
        this.browserHandler = new NavAsiaBrowserHandler(this.appNavAsia.getModelBank(), Activator.log);
        this.trackServices(bundleContext);
        this.registerServices(bundleContext);
        Activator.log.log(10000000, "Activator#start(): trying to start DSIModelAPI service now...");
        Framework.getJDSIAdmin().startDSIService(DSIModelAPI.class.getName(), 0);
        Activator.log.log(10000000, "Activator#start(): trying to start DSINavServicesAPI service now...");
        Framework.getJDSIAdmin().startDSIService(DSINavServicesAPI.class.getName(), 0);
        if (this.appNavAsia.isRegionCN()) {
            Activator.log.log(10000000, "Activator#start(): trying to start DSIPhonoConv service now...");
            Framework.getJDSIAdmin().startDSIService(DSIPhonoConv.class.getName(), 0);
        }
        Framework.getJDSIAdmin().startDSIService(DSIBrowser.class.getName(), 2);
    }
    public void stop(BundleContext bundleContext) throws Exception {
        this.stopTrackingServices();
        this.appNavAsia = null;
        this.unregisterServices();
        super.stop(bundleContext);
    }
    private void trackServices(final BundleContext bundleContext) {
        this.modelAPIServiceTracker = new ServiceTracker(bundleContext, DSIModelAPI.class.getName(), this);
        this.modelAPIServiceTracker.open();
        this.sdsServiceTracker = new ServiceTracker(bundleContext, SDSService.class.getName(), this);
        this.sdsServiceTracker.open();
        this.navServicesAPIServiceTracker = new ServiceTracker(bundleContext, DSINavServicesAPI.class.getName(), this);
        this.navServicesAPIServiceTracker.open();
        this.audioManagementServiceTracker = new ServiceTracker(bundleContext, DSIAudioManagement.class.getName(), this);
        this.audioManagementServiceTracker.open();
        this.combiServiceTracker = new ServiceTracker(bundleContext, CombiService.class.getName(), this);
        this.combiServiceTracker.open();
        this.tunerServiceTracker = new ServiceTracker(bundleContext, AMFMTunerService.class.getName(), this);
        this.tunerServiceTracker.open();
        this.asiaHMILanguageServiceTracker = new ServiceTracker(bundleContext, AsiaHMILanguageService.class.getName(), this);
        this.asiaHMILanguageServiceTracker.open();
        this.phoneServiceTracker = new ServiceTracker(bundleContext, PhoneService.class.getName(), this);
        this.phoneServiceTracker.open();
        this.importExportListenerServiceTracker = new ServiceTracker(bundleContext, AsiaHMIImportExportListenerService.class.getName(), this);
        this.importExportListenerServiceTracker.open();
        this.phonoConvServiceTracker = new ServiceTracker(bundleContext, DSIPhonoConv.class.getName(), this);
        this.phonoConvServiceTracker.open();
        this.browserServiceTracker = new ServiceTracker(bundleContext, DSIBrowser.class.getName(), this);
        this.browserServiceTracker.open();
    }
    public void trackCarService() {
        this.carServiceTracker = new ServiceTracker(super.bundleContext, DSICarService.class.getName(), this);
        this.carServiceTracker.open();
    }
    private void stopTrackingServices() {
        if (this.modelAPIServiceTracker != null) {
            this.modelAPIServiceTracker.close();
            this.modelAPIServiceTracker = null;
        }
        if (this.sdsServiceTracker != null) {
            this.sdsServiceTracker.close();
            this.sdsServiceTracker = null;
        }
        if (this.navServicesAPIServiceTracker != null) {
            this.navServicesAPIServiceTracker.close();
            this.navServicesAPIServiceTracker = null;
        }
        if (this.audioManagementServiceTracker != null) {
            this.audioManagementServiceTracker.close();
            this.audioManagementServiceTracker = null;
        }
        if (this.combiServiceTracker != null) {
            this.combiServiceTracker.close();
            this.combiServiceTracker = null;
        }
        if (this.carServiceTracker != null) {
            this.carServiceTracker.close();
            this.carServiceTracker = null;
        }
        if (this.tunerServiceTracker != null) {
            this.tunerServiceTracker.close();
            this.tunerServiceTracker = null;
        }
        if (this.asiaHMILanguageServiceTracker != null) {
            this.asiaHMILanguageServiceTracker.close();
            this.asiaHMILanguageServiceTracker = null;
        }
        if (this.phoneServiceTracker != null) {
            this.phoneServiceTracker.close();
            this.phoneServiceTracker = null;
        }
        if (this.importExportListenerServiceTracker != null) {
            this.importExportListenerServiceTracker.close();
            this.importExportListenerServiceTracker = null;
        }
        if (this.phonoConvServiceTracker != null) {
            this.phonoConvServiceTracker.close();
            this.phonoConvServiceTracker = null;
        }
        if (this.browserServiceTracker != null) {
            this.browserServiceTracker.close();
            this.browserServiceTracker = null;
        }
    }
    private void registerServices(final BundleContext bundleContext) {
        this.modelDSIListenerSR = bundleContext.registerService(DSIListener.class.getName(), this.appNavAsia, createDSIListenerProperties(DSIModelAPIListener.class.getName(), 0));
        this.hmiAppSR = bundleContext.registerService(HMIApplication.class.getName(), this.navAsiaHMIApplication, createServiceProperties());
        this.hmiInfoAppSR = bundleContext.registerService(HMIApplication.class.getName(), this.infoAsiaHMIApplication, createServiceProperties());
        this.swDiagSR = bundleContext.registerService(SwDiagnosisGateway.class.getName(), new NavAsiaDiag(this.appNavAsia, this.navServices), createServiceProperties());
        this.actionProxySR = bundleContext.registerService(ActionProxy.class.getName(), new NavAsiaActionProxyImpl(this.appNavAsia, Activator.log, this.browserHandler), createServiceProperties());
        this.sdsServiceRegistration = bundleContext.registerService(SDSApplication.class.getName(), this.sdsHandler, createServiceProperties());
        this.navServicesDSIListenerSR = bundleContext.registerService(DSIListener.class.getName(), this.navServices, createDSIListenerProperties(DSINavServicesAPIListener.class.getName(), 0));
        this.i18nSR = bundleContext.registerService(I18NTarget.class.getName(), this.navServices, createServiceProperties());
        this.adbNavAsiaSR = bundleContext.registerService(ADBNavAsiaService.class.getName(), this.navServices, createServiceProperties());
        this.audioDSIListenerSR = bundleContext.registerService(DSIListener.class.getName(), this.audioManager, createDSIListenerProperties(DSIAudioManagementListener.class.getName(), 0));
        this.carServiceDSIListenerSR = bundleContext.registerService(DSIListener.class.getName(), this.carServicesHandler, createDSIListenerProperties(DSICarServiceListener.class.getName(), 0));
        this.messageListenerSR = bundleContext.registerService(MessageListener.class.getName(), this.navServices, createServiceProperties());
        this.importExportSR = bundleContext.registerService(AsiaHMIImportExportService.class.getName(), this.navServices, createServiceProperties());
        this.phonoConvDSIListenerSR = bundleContext.registerService(DSIListener.class.getName(), this.appNavAsia, createDSIListenerProperties(DSIPhonoConvListener.class.getName(), 0));
        this.toneServiceSR = bundleContext.registerService(ToneService.class.getName(), new ToneServiceImpl(this.appNavAsia), null);
    }
    private void unregisterServices() {
        if (this.modelDSIListenerSR != null) {
            this.modelDSIListenerSR.unregister();
            this.modelDSIListenerSR = null;
        }
        if (this.hmiAppSR != null) {
            this.hmiAppSR.unregister();
            this.hmiAppSR = null;
        }
        if (this.hmiInfoAppSR != null) {
            this.hmiInfoAppSR.unregister();
            this.hmiInfoAppSR = null;
        }
        if (this.swDiagSR != null) {
            this.swDiagSR.unregister();
            this.swDiagSR = null;
        }
        if (this.actionProxySR != null) {
            this.actionProxySR.unregister();
            this.actionProxySR = null;
        }
        if (this.sdsServiceRegistration != null) {
            this.sdsServiceRegistration.unregister();
            this.sdsServiceRegistration = null;
        }
        if (this.navServicesDSIListenerSR != null) {
            this.navServicesDSIListenerSR.unregister();
            this.navServicesDSIListenerSR = null;
        }
        if (this.i18nSR != null) {
            this.i18nSR.unregister();
            this.i18nSR = null;
        }
        if (this.adbNavAsiaSR != null) {
            this.adbNavAsiaSR.unregister();
            this.adbNavAsiaSR = null;
        }
        if (this.audioDSIListenerSR != null) {
            this.audioDSIListenerSR.unregister();
            this.audioDSIListenerSR = null;
        }
        if (this.carServiceDSIListenerSR != null) {
            this.carServiceDSIListenerSR.unregister();
            this.carServiceDSIListenerSR = null;
        }
        if (this.messageListenerSR != null) {
            this.messageListenerSR.unregister();
            this.messageListenerSR = null;
        }
        if (this.importExportSR != null) {
            this.importExportSR.unregister();
            this.importExportSR = null;
        }
        if (this.phonoConvDSIListenerSR != null) {
            this.phonoConvDSIListenerSR.unregister();
            this.phonoConvDSIListenerSR = null;
        }
        if (this.browserDSIListenerSR != null) {
            this.browserDSIListenerSR.unregister();
            this.browserDSIListenerSR = null;
        }
        if (this.toneServiceSR != null) {
            this.toneServiceSR.unregister();
            this.toneServiceSR = null;
        }
    }
    public Object addingService(final ServiceReference serviceReference) {
        final String s = (String)serviceReference.getProperty("ApplicationName");
        if (s != null) {
            if (s.equals("AppSDSManager")) {
                final SDSService sdsService = (SDSService)super.bundleContext.getService(serviceReference);
                this.navServices.getSDSHandler().setSDSService(sdsService);
                return sdsService;
            }
            if (s.equals("de.audi.tghu.tuner.app.AppTuner")) {
                final AMFMTunerService amfmTunerService = (AMFMTunerService)super.bundleContext.getService(serviceReference);
                Activator.tunerHandler.setTunerService(amfmTunerService);
                this.navServices.setTunerService(amfmTunerService);
                return amfmTunerService;
            }
            if (s.equals("AsiaHMILanguageService")) {
                final AsiaHMILanguageService asiaHMILanguageService = (AsiaHMILanguageService)super.bundleContext.getService(serviceReference);
                this.navServices.setAsiaHMILanguageService(asiaHMILanguageService);
                return asiaHMILanguageService;
            }
            if (s.equals("AsiaHMIImportExportListenerService")) {
                final AsiaHMIImportExportListenerService asiaHMIImportExportListenerService = (AsiaHMIImportExportListenerService)super.bundleContext.getService(serviceReference);
                this.navServices.setAsiaHMIImportExportListenerService(asiaHMIImportExportListenerService);
                return asiaHMIImportExportListenerService;
            }
            if (s.equals("AppPhone")) {
                final PhoneService phoneService = (PhoneService)super.bundleContext.getService(serviceReference);
                this.navServices.setPhoneService(phoneService);
                return phoneService;
            }
        }
        final String s2 = (String)serviceReference.getProperty("DEVICE_NAME");
        if (s2 != null) {
            if (s2.equals(DSIModelAPI.class.getName())) {
                final DSIModelAPI dsiModelAPI = (DSIModelAPI)super.bundleContext.getService(serviceReference);
                this.appNavAsia.setDSIModelAPI(dsiModelAPI);
                return dsiModelAPI;
            }
            if (s2.equals(DSINavServicesAPI.class.getName())) {
                final DSINavServicesAPI dsiNavServicesAPI = (DSINavServicesAPI)super.bundleContext.getService(serviceReference);
                this.navServices.setDSINavServicesAPI(dsiNavServicesAPI);
                return dsiNavServicesAPI;
            }
            if (s2.equals(DSIAudioManagement.class.getName())) {
                final DSIAudioManagement audioManagement = (DSIAudioManagement)super.bundleContext.getService(serviceReference);
                this.audioManager.setAudioManagement(audioManagement);
                return audioManagement;
            }
            if (s2.equals(DSICarService.class.getName())) {
                final DSICarService dsiCarService = (DSICarService)super.bundleContext.getService(serviceReference);
                this.carServicesHandler.setDSICarService(dsiCarService);
                return dsiCarService;
            }
            if (s2.equals(DSIPhonoConv.class.getName())) {
                final DSIPhonoConv dsiPhonoConv = (DSIPhonoConv)super.bundleContext.getService(serviceReference);
                this.appNavAsia.setDSIPhonoConv(dsiPhonoConv);
                return dsiPhonoConv;
            }
            if (s2.equals(DSIBrowser.class.getName())) {
                final Object property = serviceReference.getProperty("DEVICE_INSTANCE");
                if (property != null && ((Integer)property).intValue() == 2) {
                    final DSIBrowser dsiBrowser = (DSIBrowser)super.bundleContext.getService(serviceReference);
                    final DSIBrowserListener dsiBrowserListener = this.browserHandler.setDSIBrowser(dsiBrowser);
                    this.browserDSIListenerSR = super.bundleContext.registerService(DSIListener.class.getName(), dsiBrowserListener, createDSIListenerProperties(DSIBrowserListener.class.getName(), 2));
                    return dsiBrowser;
                }
            }
        }
        final Object service = super.bundleContext.getService(serviceReference);
        if (service instanceof CombiService) {
            this.appNavAsia.setCombiService((CombiService)service);
        }
        return null;
    }
    public void modifiedService(ServiceReference serviceReference, Object object) {
    }
    public void removedService(final ServiceReference serviceReference, final Object o) {
        final String s = (String)serviceReference.getProperty("ApplicationName");
        if (s != null) {
            if (s.equals("AppSDSManager")) {
                this.navServices.getSDSHandler().setSDSService(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s.equals("de.audi.tghu.tuner.app.AppTuner")) {
                Activator.tunerHandler.setTunerService(null);
                this.navServices.setTunerService(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s.equals("AsiaHMILanguageService")) {
                this.navServices.setAsiaHMILanguageService(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s.equals("AsiaHMIImportExportListenerService")) {
                this.navServices.setAsiaHMIImportExportListenerService(null);
                super.bundleContext.ungetService(serviceReference);
            }
            else if (s.equals("AppPhone")) {
                this.navServices.setPhoneService(null);
                super.bundleContext.ungetService(serviceReference);
            }
        }
        final String s2 = (String)serviceReference.getProperty("DEVICE_NAME");
        if (s2 != null) {
            if (s2.equals(DSIModelAPI.class.getName())) {
                this.appNavAsia.setDSIModelAPI(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s2.equals(DSINavServicesAPI.class.getName())) {
                this.navServices.setDSINavServicesAPI(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s2.equals(DSIAudioManagement.class.getName())) {
                this.audioManager.setAudioManagement(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s2.equals(DSICarService.class.getName())) {
                this.carServicesHandler.setDSICarService(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s2.equals(DSIPhonoConv.class.getName())) {
                this.appNavAsia.setDSIPhonoConv(null);
                super.bundleContext.ungetService(serviceReference);
            }
            if (s2.equals(DSIBrowser.class.getName())) {
                final Object property = serviceReference.getProperty("DEVICE_INSTANCE");
                if (property != null && ((Integer)property).intValue() == 2) {
                    this.browserHandler.setDSIBrowser(null);
                    super.bundleContext.ungetService(serviceReference);
                }
            }
        }
    }
    public static TunerHandler getTunerHandler() {
        return tunerHandler;
    }
    private static Hashtable createServiceProperties() {
        final Hashtable hashtable = new Hashtable();
        hashtable.put("ApplicationName", NavAsiaApplication.class.getName());
        hashtable.put("moduleID", new Integer(8));
        return hashtable;
    }
    private static Hashtable createDSIListenerProperties(String string, int n) {
        Hashtable hashtable = new Hashtable();
        hashtable.put("DEVICE_NAME", string);
        hashtable.put("DEVICE_INSTANCE", new Integer(n));
        return hashtable;
    }
}
