package de.audi.tghu.dsitrace;

import de.audi.tghu.dsitrace.AbstractBaseTraceProxy;
import de.audi.tghu.dsitrace.Buffer;
import de.audi.tghu.dsitrace.DSINavServicesAPIListenerProxy;
import de.audi.tghu.dsitrace.IDSIListenerFacade;
import de.audi.tghu.dsitrace.ITraceRegistry;
import de.audi.tghu.dsitrace.TransportUtils;
import de.audi.tghu.dsitrace.Transport_navservicesapi;
import java.util.Dictionary;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.navservicesapi.ADBAddressData;
import org.dsi.ifc.navservicesapi.ADBPersonalData;
import org.dsi.ifc.navservicesapi.ADBPhoneData;
import org.dsi.ifc.navservicesapi.DSINavServicesAPI;

public final class DSINavServicesAPIProxy
extends AbstractBaseTraceProxy
implements DSINavServicesAPI {

    public DSINavServicesAPIProxy(ITraceRegistry iTraceRegistry, int n, Object object, Dictionary dictionary) {
        super(iTraceRegistry, n, object, dictionary);
        this.yySetTypeName(org.dsi.ifc.navservicesapi.DSINavServicesAPI.class.getName());
    }

    protected IDSIListenerFacade yyGetListenerFacade(DSIListener dSIListener) {
        IDSIListenerFacade iDSIListenerFacade = this.yyRegistry.getListenerFacade(dSIListener, org.dsi.ifc.navservicesapi.DSINavServicesAPIListener.class.getName());
        if (iDSIListenerFacade == null) {
            iDSIListenerFacade = new DSINavServicesAPIListenerProxy(this.yyRegistry, dSIListener, this.yyTraceMode);
            this.yyRegistry.registerListenerFacade(iDSIListenerFacade);
        }
        return iDSIListenerFacade;
    }

    public void adbNavigateTo(ADBPersonalData aDBPersonalData, ADBPhoneData[] aDBPhoneDataArray, ADBAddressData[] aDBAddressDataArray, int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "adbNavigateTo");
                if (n2 == 2) {
                    buffer.append("|");
                    Transport_navservicesapi.packADBPersonalData(buffer, aDBPersonalData);
                    buffer.append("|");
                    Transport_navservicesapi.packADBPhoneDataArray(buffer, aDBPhoneDataArray);
                    buffer.append("|");
                    Transport_navservicesapi.packADBAddressDataArray(buffer, aDBAddressDataArray);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).adbNavigateTo(aDBPersonalData, aDBPhoneDataArray, aDBAddressDataArray, n);
    }

    public void sdsProcessCommand(String string) throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "sdsProcessCommand");
                if (n == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).sdsProcessCommand(string);
    }

    public void audioStart() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "audioStart");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).audioStart();
    }

    public void audioStop() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "audioStop");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).audioStop();
    }

    public void setDistanceUnit(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setDistanceUnit");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).setDistanceUnit(n);
    }

    public void setLanguage(String string) throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "setLanguage");
                if (n == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).setLanguage(string);
    }

    public void createExportFile(String string, int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "createExportFile");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).createExportFile(string, n);
    }

    public void importFile(String string, int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "importFile");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).importFile(string, n);
    }

    public void updateEngineeringMenuState(int n) throws DSINonFatalException, DSIFatalException {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateEngineeringMenuState");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).updateEngineeringMenuState(n);
    }

    public void resetToFactorySettings() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "resetToFactorySettings");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).resetToFactorySettings();
    }

    public void deleteCustomerData() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "deleteCustomerData");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).deleteCustomerData();
    }

    public void sdsSessionEnded() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "sdsSessionEnded");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).sdsSessionEnded();
    }

    public void sdsSessionStarted() throws DSINonFatalException, DSIFatalException {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "sdsSessionStarted");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPI)this.yyDestService).sdsSessionStarted();
    }
}

