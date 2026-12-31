/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.model.ChoiceModel;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.carservice.DSICarService;
import org.dsi.ifc.carservice.DSICarServiceListener;
import org.dsi.ifc.carservice.SBrightness;
import org.dsi.ifc.carservice.SClampSignal;
import org.dsi.ifc.carservice.SOilLevelData;
import org.dsi.ifc.carservice.SServiceCapabilities;
public class CarServicesHandler
implements DSICarServiceListener {
    private LogChannel log;
    private NavAsiaModelBank modelBank;
    private boolean lastClampSState = false;
    public CarServicesHandler(LogChannel logChannel, NavAsiaModelBank navAsiaModelBank) {
        this.log = logChannel;
        this.modelBank = navAsiaModelBank;
    }
    public void setDSICarService(DSICarService dSICarService) {
        this.log.log(10000000, "CarServicesHandler#setDSICarService(): dsiCarService: %1", (Object)dSICarService);
        if (dSICarService == null) {
            return;
        }
        try {
            dSICarService.setNotification(new short[]{18, 9, 7}, (DSIListener)this);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "CarServicesHandler#setDSICarService(): exception trying to set attribute notifications.");
        }
    }
    public void updateFuelWarning(boolean bl, int n) {
        this.log.log(10000000, "CarServicesHandler#updateFuelWarning(): fuelWarning: %1, validFlag: %2", bl, (long)n);
        if (n != 1) {
            return;
        }
        ChoiceModel choiceModel = (ChoiceModel)((ChoiceModelApp)((Object)this.modelBank.getModel(80154)));
        choiceModel.setValue(bl ? 1 : 0);
        choiceModel.itemSelected(bl ? 1 : 0, 0);
    }
    public void updateExternLightActive(boolean bl, int n) {
        this.log.log(10000000, "CarServicesHandler#updateExternLightActive(): externalLightActive: %1, validFlag: %2", bl, (long)n);
        if (n != 1) {
            return;
        }
        ChoiceModel choiceModel = (ChoiceModel)((ChoiceModelApp)((Object)this.modelBank.getModel(80155)));
        choiceModel.setValue(bl ? 1 : 0);
        choiceModel.itemSelected(bl ? 1 : 0, 0);
    }
    public void updateClampSignal(SClampSignal sClampSignal, int n) {
        this.log.log(10000000, "CarServicesHandler#updateClampSignal(): clamp_S: %1, validFlag: %2", sClampSignal.isClamp_S(), (long)n);
        if (n != 1) {
            return;
        }
        if (this.lastClampSState && !sClampSignal.isClamp_S()) {
            this.log.log(10000000, "CarServicesHandler#updateClampSignal(): detected transition from clamp_S_on to clamp_S_off");
            if (((ChoiceModelApp)((Object)this.modelBank.getModel(80794))).getValue() == 2 && ((ChoiceModelApp)((Object)this.modelBank.getModel(80716))).getValue() == 1) {
                this.log.log(10000000, "CarServicesHandler#updateClampSignal(): etc card is inserted and pick up remainder option is on --> show warning popup");
                Framework.getPowerManager().setExtendedPowerState(112);
            }
        }
        this.lastClampSState = sClampSignal.isClamp_S();
    }
    public void updateBatteryChargeState(short s, int n) {
    }
    public void updateAudioParkingSystemActive(boolean bl, int n) {
    }
    public void updateBrightness(SBrightness sBrightness, int n) {
    }
    public void updateCarVelocityThreshold(boolean bl, int n) {
    }
    public void updateDisplayTurnMechDiagState(boolean bl, int n) {
    }
    public void updateDisplayTurnMechStatus(int n, int n2) {
    }
    public void updateMotorDataStopFlag(boolean bl, int n) {
    }
    public void updateMovingIsActive(boolean bl, int n) {
    }
    public void updateOilLevelLarge(SOilLevelData sOilLevelData, int n) {
    }
    public void updateOilLevelSmall(int n, int n2) {
    }
    public void updateOilLevelSource(boolean bl, int n) {
    }
    public void updateRevolution(int n, int n2) {
    }
    public void updateServiceCapabilities(SServiceCapabilities sServiceCapabilities, int n) {
    }
    public void updateSwitchOffState(int n, int n2) {
    }
    public void updateTVVelocityThreshold(boolean bl, int n) {
    }
    public void updateVIN(short[] sArray, int n) {
    }
    public void updateVelocity(int n, int n2) {
    }
    public void updateBrowseWebVelocityThreshold(boolean bl, int n) {
    }
    public void updateBrowserBordBookShowVelocityThreshold(boolean bl, int n) {
    }
    public void updateBrowserSlidesShowVelocityThreshold(boolean bl, int n) {
    }
    public void updateBrowserTravelAgentVelocityThreshold(boolean bl, int n) {
    }
    public void updateHDDVelocityThreshold(boolean bl, int n) {
    }
    public void asyncException(int n, String string, int n2) {
    }
    private void handleDSIException(Exception exception, String string) {
        if (exception instanceof NullPointerException) {
            this.log.log(10000, string + " - DSICarService implementation not available!", (Throwable)exception);
            return;
        }
        int n = 10000;
        if (exception instanceof DSIFatalException) {
            n = 1000;
        }
        this.log.log(n, string, (Throwable)exception);
    }
}
