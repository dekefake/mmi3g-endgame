/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.HMIApplication;
import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.modelaccess.ButtonModelApp;
import de.audi.atip.hmi.modelaccess.ButtonModelGUI;
import de.audi.atip.i18n.I18NTarget;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.services.NavServices;
public class NavAsiaHMIApplication
implements HMIApplication,
I18NTarget {
    private NavAsiaModelBank modelBank;
    private NavServices navServices;
    private HMIService hmiService;
    private NavAsiaApplication appNavAsia;
    public NavAsiaHMIApplication(NavAsiaModelBank navAsiaModelBank, NavServices navServices, NavAsiaApplication navAsiaApplication) {
        this.modelBank = navAsiaModelBank;
        this.navServices = navServices;
        this.hmiService = Framework.getHMIService();
        this.appNavAsia = navAsiaApplication;
    }
    public int getId() {
        return 8;
    }
    public HMIModel getModel(int n) {
        return this.modelBank.getModel(n);
    }
    public ButtonModelGUI getVirtualButton(int n) {
        if (n == 4) {
            return (ButtonModelGUI)((Object)((ButtonModelApp)((Object)this.modelBank.getModel(80795))));
        }
        return null;
    }
    public ButtonModelGUI[] getVirtualButtons() {
        return new ButtonModelGUI[]{(ButtonModelGUI)((Object)((ButtonModelApp)((Object)this.modelBank.getModel(80795))))};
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
        this.appNavAsia.screenVisible(n);
    }
    public void screenHidden(int n) {
        this.appNavAsia.screenHidden(n);
    }
    public void setLanguage(int n) {
        this.navServices.languageSet(I18NTarget.LANGUAGES[n].getCode());
    }
}
