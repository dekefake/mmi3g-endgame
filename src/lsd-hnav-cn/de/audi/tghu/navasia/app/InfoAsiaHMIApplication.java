/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.HMIApplication;
import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.modelaccess.ButtonModelGUI;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
public class InfoAsiaHMIApplication
implements HMIApplication {
    private NavAsiaModelBank modelBank;
    private HMIService hmiService;
    private NavAsiaApplication appNavAsia;
    public InfoAsiaHMIApplication(NavAsiaModelBank navAsiaModelBank, NavAsiaApplication navAsiaApplication) {
        this.modelBank = navAsiaModelBank;
        this.hmiService = Framework.getHMIService();
        this.appNavAsia = navAsiaApplication;
    }
    public int getId() {
        return 9;
    }
    public HMIModel getModel(int n) {
        return this.modelBank.getModel(n);
    }
    public ButtonModelGUI getVirtualButton(int n) {
        return null;
    }
    public ButtonModelGUI[] getVirtualButtons() {
        return null;
    }
    public HMIModel[] getModels() {
        return null;
    }
    public void popupVisible(int n) {
    }
    public void popupHidden(int n) {
        if (n == 90001) {
            this.hmiService.removePopup(n);
        }
    }
    public void popupRemoved(int n) {
        if (n == 90001) {
            this.appNavAsia.popupRemoved();
        }
    }
    public void screenVisible(int n) {
    }
    public void screenHidden(int n) {
    }
}
