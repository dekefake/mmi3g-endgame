/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.services.NavServices;
import org.dsi.ifc.audiomanagement.DSIAudioManagement;
import org.dsi.ifc.audiomanagement.DSIAudioManagementListener;
import org.dsi.ifc.base.DSIFatalException;
public class AudioManagementHandler
implements DSIAudioManagementListener {
    private LogChannel log;
    private NavServices navServices;
    private int currentAudioConnection = 0;
    private DSIAudioManagement dsiAudioManagement;
    private NavAsiaModelBank modelBank;
    public AudioManagementHandler(LogChannel logChannel, NavServices navServices, NavAsiaModelBank navAsiaModelBank) {
        this.log = logChannel;
        this.navServices = navServices;
        this.modelBank = navAsiaModelBank;
    }
    public void setAudioManagement(DSIAudioManagement dSIAudioManagement) {
        this.dsiAudioManagement = dSIAudioManagement;
    }
    private int getConnectionType() {
        return ((ChoiceModelApp)((Object)this.modelBank.getModel(80661))).getValue() == 0 ? 117 : 116;
    }
    public void requestAudioConnection() {
        int n = this.getConnectionType();
        this.log.log(10000000, "AudioManagementHandler#requestAudioConnection(): connectionType: %1", (long)n);
        try {
            this.dsiAudioManagement.requestConnection(n);
            this.currentAudioConnection = n;
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "AudioManagementHandler#requestAudioConnection(): Exception on calling #requestConnection()");
        }
    }
    public void releaseAudioConnection() {
        this.log.log(10000000, "AudioManagementHandler#releaseAudioConnection()");
        try {
            this.dsiAudioManagement.releaseConnection(this.currentAudioConnection);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "AudioManagementHandler#releaseAudioConnection(): Exception on calling #releaseConnection()");
        }
    }
    public void startConnection(int n) {
        if (n == 116 || n == 117) {
            this.log.log(10000000, "AudioManagementHandler#startConnection(): connection: %1", (long)n);
            try {
                this.dsiAudioManagement.fadeToConnection(n);
            }
            catch (Exception exception) {
                this.handleDSIException(exception, "AudioManagementHandler#startConnection(): Exception on calling #fadeToConnection()");
            }
        }
    }
    public void fadedIn(int n) {
        if (n == 116 || n == 117) {
            this.navServices.audioStart();
        }
    }
    public void stopConnection(int n) {
        if (n == 116 || n == 117) {
            this.navServices.audioStop();
            this.callStopAudioDone(n);
        }
    }
    public void asyncException(int n, String string, int n2) {
        this.log.log(10000, "AudioManagementHandler#asyncException(): errorCode: %2, errorMsg: %1, requestType: %3", (Object)string, (long)n, (long)n2);
    }
    public void errorConnection(int n, int n2) {
        if (n == 116 || n == 117) {
            this.log.log(10000, "AudioManagementHandler#errorConnection(): connection: %1, errorCode: %2", (long)n, (long)n2);
            this.navServices.audioStop();
        }
    }
    public void responseActiveConnection(int n, int n2) {
    }
    public void responseActiveEntertainmentConnection(int n, int n2) {
    }
    public void pauseConnection(int n) {
        if (n == 116 || n == 117) {
            this.log.log(10000000, "AudioManagementHandler#pauseConnection(): connection: %1", (long)n);
            this.navServices.audioStop();
            this.callStopAudioDone(n);
        }
    }
    public void updateAMAvailable(boolean bl, int n) {
    }
    private void callStopAudioDone(int n) {
        try {
            this.log.log(10000000, "AudioManagementHandler#callStopAudioDone( %1 )", (long)n);
            this.dsiAudioManagement.stopAudioDone(n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "Calling DSiAudioManagement#stopAudioDone() failed!");
        }
    }
    private void handleDSIException(Exception exception, String string) {
        if (exception instanceof NullPointerException) {
            this.log.log(10000, string + " - DSIAudioManagement implementation not available!");
            return;
        }
        int n = 10000;
        if (exception instanceof DSIFatalException) {
            n = 1000;
        }
        this.log.log(n, string, (Throwable)exception);
    }
}
