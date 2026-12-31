/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.log.LogChannel;
import de.audi.atip.statemachine.ap.NavAsiaActionProxy;
import de.audi.atip.sysapp.SystemModelBank;
import de.audi.tghu.navasia.app.Activator;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaBrowserHandler;
public class NavAsiaActionProxyImpl
implements NavAsiaActionProxy {
    private NavAsiaApplication navAsia;
    private LogChannel log;
    private NavAsiaBrowserHandler browserHandler;
    public NavAsiaActionProxyImpl(NavAsiaApplication navAsiaApplication, LogChannel logChannel, NavAsiaBrowserHandler navAsiaBrowserHandler) {
        this.navAsia = navAsiaApplication;
        this.log = logChannel;
        this.browserHandler = navAsiaBrowserHandler;
    }
    public void hkNavPressed() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#hkNavPressed()");
        this.navAsia.hmiState(0);
    }
    public void hkReturnPressed() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#hkReturnPressed()");
        this.navAsia.hmiState(2);
    }
    public void hkSetupPressed() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#hkSetupPressed()");
        this.navAsia.hmiState(3);
    }
    public void navLeft() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#navLeft()");
        this.navAsia.hmiState(1);
    }
    public void navEntered() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#navEntered()");
        this.navAsia.hmiState(0);
    }
    public void wrongScreenIdSelected() {
        this.log.log(10000, "NavAsiaActionProxyImpl#wrongScreenIdSelected()");
    }
    public void hkInfoPressed() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#hkInfoPressed()");
        this.navAsia.hmiState(4);
    }
    public void infoEntered() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#infoEntered()");
        this.navAsia.hmiState(4);
    }
    public void infoLeft() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#infoLeft()");
        this.navAsia.hmiState(5);
    }
    public void jpBrowserEntered() {
        this.browserHandler.browserEntered();
    }
    public void jpBrowserLeft() {
        this.browserHandler.browserLeft();
    }
    public void infoTIMenuEntered() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#infoTIMenuEntered()");
        SystemModelBank systemModelBank = Framework.getSysApp().getModelBank();
        systemModelBank.combiTIActiveChoice.setValue(1);
        int n = systemModelBank.jpInfoTiMenuFrequenceList.getSelected();
        if (n != -1) {
            Activator.getTunerHandler().itemSelected(systemModelBank.jpInfoTiMenuFrequenceList.getID(), n, 0);
        }
    }
    public void infoTIMenuLeft() {
        this.log.log(10000000, "NavAsiaActionProxyImpl#infoTIMenuLeft()");
    }
}
