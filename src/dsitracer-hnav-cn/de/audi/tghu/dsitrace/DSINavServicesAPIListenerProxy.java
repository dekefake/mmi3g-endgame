package de.audi.tghu.dsitrace;

import de.audi.tghu.dsitrace.AbstractListenerTraceProxy;
import de.audi.tghu.dsitrace.Buffer;
import de.audi.tghu.dsitrace.ITraceRegistry;
import de.audi.tghu.dsitrace.TransportUtils;
import java.util.Dictionary;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;

public final class DSINavServicesAPIListenerProxy
extends AbstractListenerTraceProxy
implements DSINavServicesAPIListener {

    public DSINavServicesAPIListenerProxy(ITraceRegistry iTraceRegistry, int n, Object object, Dictionary dictionary) {
        super(iTraceRegistry, n, object, dictionary);
        this.yySetTypeName(org.dsi.ifc.navservicesapi.DSINavServicesAPIListener.class.getName());
    }

    public DSINavServicesAPIListenerProxy(ITraceRegistry iTraceRegistry, DSIListener dSIListener, int n) {
        super(iTraceRegistry, dSIListener, n);
        this.yySetTypeName(org.dsi.ifc.navservicesapi.DSINavServicesAPIListener.class.getName());
    }

    public void updateLanguage(String string, int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateLanguage");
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
        ((DSINavServicesAPIListener)this.yyDestService).updateLanguage(string, n);
    }

    public void updateAvailableLanguages(String[] stringArray, int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateAvailableLanguages");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packStringArray(buffer, stringArray);
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).updateAvailableLanguages(stringArray, n);
    }

    public void updateIconDirectory(String string, int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateIconDirectory");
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
        ((DSINavServicesAPIListener)this.yyDestService).updateIconDirectory(string, n);
    }

    public void phoneDialNumber(String string, String string2) {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "phoneDialNumber");
                if (n == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                    buffer.append("|");
                    TransportUtils.packString(buffer, string2);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).phoneDialNumber(string, string2);
    }

    public void sdsResult(String string) {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "sdsResult");
                if (n == 2) {
                    buffer.append("|");
                    TransportUtils.packString(buffer, string);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).sdsResult(string);
    }

    public void audioRequest(boolean bl) {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "audioRequest");
                if (n == 2) {
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).audioRequest(bl);
    }

    public void updateCreateExportFile(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateCreateExportFile");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).updateCreateExportFile(n, bl);
    }

    public void updateImportFile(int n, boolean bl) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "updateImportFile");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                    buffer.append("|");
                    TransportUtils.packBoolean(buffer, bl);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).updateImportFile(n, bl);
    }

    public void resetToFactorySettingsResult() {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "resetToFactorySettingsResult");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).resetToFactorySettingsResult();
    }

    public void deleteCustomerDataResult() {
        int n = this.yyTraceMode;
        if (n != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "deleteCustomerDataResult");
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).deleteCustomerDataResult();
    }

    public void sendSDSEvent(int n) {
        int n2 = this.yyTraceMode;
        if (n2 != 0) {
            try {
                Buffer buffer = this.yyNewBufferFor(this.YY_NAME, "sendSDSEvent");
                if (n2 == 2) {
                    buffer.append("|");
                    TransportUtils.packInt(buffer, n);
                }
                this.yyAppend(buffer);
            }
            catch (Throwable throwable) {}
        }
        ((DSINavServicesAPIListener)this.yyDestService).sendSDSEvent(n);
    }
}

