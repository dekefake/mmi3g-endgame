/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.hmi.modelaccess.BrowserModelApp;
import de.audi.atip.hmi.modelaccess.ButtonModelApp;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.hmi.modelaccess.LabelModelApp;
import de.audi.atip.hmi.modelaccess.RangeModelApp;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.browser.BrowserHandler;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import org.dsi.ifc.browser.DSIBrowser;
import org.dsi.ifc.browser.DSIBrowserListener;
public class NavAsiaBrowserHandler {
    private NavAsiaModelBank modelBank;
    private LogChannel log;
    private BrowserHandler browserHandler;
    public NavAsiaBrowserHandler(NavAsiaModelBank navAsiaModelBank, LogChannel logChannel) {
        this.modelBank = navAsiaModelBank;
        this.log = logChannel;
    }
    public DSIBrowserListener setDSIBrowser(DSIBrowser dsiBrowser) {
        this.log.log(10000000, "NavAsiaBrowserHandler#setDSIBrowser(): dsiBrowser: %1", dsiBrowser);
        if (dsiBrowser != null) {
            this.browserHandler = new BrowserHandler(dsiBrowser, (BrowserModelApp)this.modelBank.getModel(80840), "/etc/browser/travelguide.cfg", this.log, this.log, (ChoiceModelApp)this.modelBank.getModel(80839), 3);
            this.browserHandler.setRangeModels((RangeModelApp)this.modelBank.getModel(80835));
            this.browserHandler.setLabels((LabelModelApp)this.modelBank.getModel(80844), null);
            this.browserHandler.setModels(null, (ChoiceModelApp)this.modelBank.getModel(80842), (ChoiceModelApp)this.modelBank.getModel(80843), (ChoiceModelApp)this.modelBank.getModel(80841), (ChoiceModelApp)this.modelBank.getModel(80834), (ButtonModelApp)this.modelBank.getModel(80836), (ButtonModelApp)this.modelBank.getModel(80837), (ButtonModelApp)this.modelBank.getModel(80845), null);
            this.browserHandler.setNotifications();
        } else {
            this.browserHandler = null;
        }
        return this.browserHandler;
    }
    public void browserEntered() {
        String string = ((LabelModelApp)((Object)this.modelBank.getModel(80846))).getText();
        if (string == null || string.length() == 0) {
            this.log.log(10000, "NavAsiaBrowserHandler#browserEntered(): browser url has not been set, not starting browser!");
        } else if (this.browserHandler != null) {
            this.log.log(10000000, "NavAsiaBrowserHandler#browserEntered(): starting browser, url: \"%1\", config file: \"%2\"", (Object)string, (Object)"/etc/browser/travelguide.cfg");
            this.browserHandler.startBrowser(string, "/etc/browser/travelguide.cfg");
        } else {
            this.log.log(10000000, "NavAsiaBrowserHandler#browserEntered(): browserHandler is null!");
        }
    }
    public void browserLeft() {
        this.log.log(10000000, "NavAsiaBrowserHandler#browserLeft(): stopping browser");
        if (this.browserHandler != null) {
            this.browserHandler.stopBrowser();
        } else {
            this.log.log(10000, "NavAsiaBrowserHandler#browserLeft(): browserHander is null!");
        }
    }
}
