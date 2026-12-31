/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.log.LogChannel;
import de.audi.atip.sds.GCFConst;
import de.audi.atip.sds.GCFContainer;
import de.audi.atip.sds.SDSApplication;
import de.audi.atip.sds.SDSCall;
import de.audi.atip.sds.SDSCallContainer;
import de.audi.atip.sds.SDSService;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.services.NavServices;
public class NavAsiaSDSHandler
implements SDSApplication {
    private static int[] commands = new int[]{SDSCallContainer.ASIA_MP_DESTBYIDOPEN.id, SDSCallContainer.ASIA_MP_DESTSET.id, SDSCallContainer.ASIA_MP_ENTRYBYIDOPEN.id, SDSCallContainer.ASIA_MP_ENTRYIDGET.id, SDSCallContainer.ASIA_MP_LISTHIDE.id, SDSCallContainer.ASIA_MP_LISTSHOW.id, SDSCallContainer.ASIA_NAVI_ALTERNATIVEROUTE_CALCULATE.id, SDSCallContainer.ASIA_NAVI_ALTERNATIVEROUTECHECK.id, SDSCallContainer.ASIA_NAVI_ALTERNATIVEROUTESET.id, SDSCallContainer.ASIA_NAVI_DEFAULTROUTE_CALCULATE.id, SDSCallContainer.ASIA_NAVI_DEMOMODECHECK.id, SDSCallContainer.ASIA_NAVI_DEPARTURESET.id, SDSCallContainer.ASIA_NAVI_DESTINATIONCHECK.id, SDSCallContainer.ASIA_NAVI_DESTINATIONCONFIRM.id, SDSCallContainer.ASIA_NAVI_DESTINATIONDATATYPEGET.id, SDSCallContainer.ASIA_NAVI_DESTINATIONGET.id, SDSCallContainer.ASIA_NAVI_DESTINATIONSET.id, SDSCallContainer.ASIA_NAVI_DESTINATIONSTATUS.id, SDSCallContainer.ASIA_NAVI_DESTINATIONSTORE.id, SDSCallContainer.ASIA_NAVI_FILEFROMDBIDGET.id, SDSCallContainer.ASIA_NAVI_FILEGET.id, SDSCallContainer.ASIA_NAVI_FILEINFO.id, SDSCallContainer.ASIA_NAVI_FILESTATUS.id, SDSCallContainer.ASIA_NAVI_FILEWAIT.id, SDSCallContainer.ASIA_NAVI_GUIDANCESET.id, SDSCallContainer.ASIA_NAVI_GUIDANCESTATUS.id, SDSCallContainer.ASIA_NAVI_HOMESET.id, SDSCallContainer.ASIA_NAVI_ICONSET.id, SDSCallContainer.ASIA_NAVI_LOCATIONCONFIRM.id, SDSCallContainer.ASIA_NAVI_MAPOPTIONSSET.id, SDSCallContainer.ASIA_NAVI_MAPSCALESET.id, SDSCallContainer.ASIA_NAVI_MAPZOOM.id, SDSCallContainer.ASIA_NAVI_NUMBERADD.id, SDSCallContainer.ASIA_NAVI_NUMBERDELETE.id, SDSCallContainer.ASIA_NAVI_NUMBERGET.id, SDSCallContainer.ASIA_NAVI_ONEROUTE_CALCULATE.id, SDSCallContainer.ASIA_NAVI_POIMODESET.id, SDSCallContainer.ASIA_NAVI_POISHORTCUTSET.id, SDSCallContainer.ASIA_NAVI_ROUTEOPTIONSSET.id, SDSCallContainer.ASIA_NAVI_ROUTEPROFILESET.id, SDSCallContainer.ASIA_NAVI_STATE.id, SDSCallContainer.ASIA_NAVI_STOPOVERCHECK.id, SDSCallContainer.ASIA_NAVI_VICSOPTIONSET.id, SDSCallContainer.ASIA_NAVI_VOICEGUIDANCESET.id, SDSCallContainer.ASIA_NAVI_WAYPOINTCHECK.id, SDSCallContainer.SYSTEM_LISTLINEDATAGET.id, SDSCallContainer.SYSTEM_LISTSHOW.id, SDSCallContainer.SYSTEM_LISTHIDE.id, SDSCallContainer.SYSTEM_VIDEOSET.id, SDSCallContainer.SYSTEM_APPSET.id, SDSCallContainer.SYSTEM_STATESET.id, SDSCallContainer.SYSTEM_TEFILERELEASE.id, SDSCallContainer.SYSTEM_TEFILEREQUEST.id, SDSCallContainer.SYSTEM_VEDATAGET.id};
    private NavServices navServices;
    private LogChannel log;
    private SDSService sdsService;
    private int sdsCallID;
    private String sdsCallNumber;
    private NavAsiaModelBank modelBank;
    public NavAsiaSDSHandler(LogChannel logChannel, NavAsiaModelBank navAsiaModelBank) {
        this.sdsCallID = SDSCallContainer.NOT_FOUND.id;
        this.sdsCallNumber = "";
        this.log = logChannel;
        this.modelBank = navAsiaModelBank;
        logChannel.log(10000000, "NavAsiaSDSHandler#NavAsiaSDSHandler(): NavAsiaSDSHandler initialized.");
    }
    public void setSDSService(SDSService sDSService) {
        this.sdsService = sDSService;
    }
    public void setNavServices(NavServices navServices) {
        this.navServices = navServices;
    }
    public int[] getCommands() {
        return commands;
    }
    public boolean isPTTBlocked() {
        return false;
    }
    public String getStatus(int n) {
        this.log.log(10000000, "NavAsiaSDSHandler#getStatus(): commandID: %1", (long)n);
        boolean bl = ((ChoiceModelApp)((Object)this.modelBank.getModel(80510))).getValue() == 1;
        this.log.log(10000000, "NavAsiaSDSHandler#getStatus(): guidanceActive: %1", bl);
        GCFConst gCFConst = bl ? GCFContainer.NAVI_GUIDANCE_STATUS_ACTIVE : GCFContainer.NAVI_GUIDANCE_STATUS_INACTIVE;
        StringBuffer stringBuffer = new StringBuffer();
        GCFContainer.NAVI_GUIDANCE_STATUS.appendObject(stringBuffer, gCFConst);
        return stringBuffer.toString();
    }
    public void processCommand(int n, String string, String string2) {
        this.log.log(10000000, "NavAsiaSDSHandler#processCommand(): commandID=%2, callNumber=%1", (Object)string, (long)n);
        this.sdsCallID = n;
        this.sdsCallNumber = string;
        String string3 = SDSCall.getName(n) + (string2 != null ? " " + string2 : "") + ";";
        this.log.log(10000000, "NavAsiaSDSHandler#processCommand(): command=%1", (Object)string3);
        try {
            this.navServices.sdsProcessCommand(string3);
        }
        catch (NullPointerException nullPointerException) {
            this.log.log(10000, "NavAsiaSDSHandler#processCommand(): NavServices not available!");
        }
        if (n == SDSCallContainer.SYSTEM_APPSET.id || n == SDSCallContainer.SYSTEM_VIDEOSET.id) {
            this.log.log(10000000, "NavAsiaSDSHandler#processCommand(): Switching to navi context for video/application setting command!");
            Framework.getHMIService().fireSMEvent(0, 204);
        }
    }
    public void sessionEnded() {
        this.log.log(10000000, "NavAsiaSDSHandler#sessionEnded(): called");
        try {
            this.navServices.sdsSessionEnded();
        }
        catch (NullPointerException nullPointerException) {
            this.log.log(10000, "NavAsiaSDSHandler#sessionEnded(): NavServices not available!");
        }
    }
    public void pttTyped() {
        this.log.log(10000000, "pttTyped(): called, TODO: call navServices#sdsSessionStarted()!");
        try {
            this.navServices.sdsSessionStarted();
        }
        catch (NullPointerException nullPointerException) {
            this.log.log(10000, "NavAsiaSDSHandler#pttTyped(): NavServices not available!");
        }
    }
    public void sendResult(String string) {
        if (this.sdsCallID == SDSCallContainer.NOT_FOUND.id) {
            this.log.log(10000, "sendResult: No active SDS call!");
            return;
        }
        this.log.log(10000000, "sendResult: Sending response to SDSCall %1 with data %2!", (Object)SDSCall.getCall(this.sdsCallID), (Object)string);
        try {
            this.sdsService.sendResult(this.sdsCallID, this.sdsCallNumber, string);
        }
        catch (NullPointerException nullPointerException) {
            this.log.log(10000, "sendResult: No SDS service available!");
        }
        this.sdsCallID = SDSCallContainer.NOT_FOUND.id;
    }
    public void sendSDSEvent(int n) {
        this.log.log(10000000, "sendSDSEvent: eventType=%1", (long)n);
        int n2 = this.getGCFEventID(n);
        if (n2 == -1) {
            this.log.log(10000, "sendSDSEvent: Unhandled eventType %1 => NOP!", (long)n);
            return;
        }
        try {
            this.sdsService.sendSDSEvent(n2);
        }
        catch (NullPointerException nullPointerException) {
            this.log.log(10000, "sendSDSEvent: No SDS service available!");
        }
    }
    private int getGCFEventID(int n) {
        switch (n) {
            case 7: {
                return GCFContainer.ABORT.id;
            }
            case 0: {
                return GCFContainer.CURSOR_START.id;
            }
            case 1: {
                return GCFContainer.CURSOR_STOP.id;
            }
            case 2: {
                return GCFContainer.DEST_CONFIRM.id;
            }
            case 3: {
                return GCFContainer.MEMORY_POINT_CHANGED.id;
            }
            case 9: {
                return GCFContainer.PAUSE.id;
            }
            case 10: {
                return GCFContainer.PAUSE_RELEASE.id;
            }
            case 4: {
                return GCFContainer.SELECT.id;
            }
            case 8: {
                return GCFContainer.SILENT_ABORT.id;
            }
            case 5: {
                return GCFContainer.TOP_POI_CHANGED.id;
            }
            case 6: {
                return GCFContainer.VE_READOUT.id;
            }
        }
        this.log.log(10000, "getGCFEventID: Unhandled eventType %1!", (long)n);
        return -1;
    }
}
