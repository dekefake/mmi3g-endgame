/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.hmi.modelaccess.MatchspellerModelApp;
import de.audi.atip.hmi.modelaccess.SpellerModelAsiaApp;
import de.audi.atip.sysapp.SysConst;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
public class SpellerConfigurator {
    public static void configureSpellers(NavAsiaModelBank navAsiaModelBank) {
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80248))).setMinLength(6);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80042))).setMinLength(4);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80319))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80203))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80244))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80760))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80196))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80317))).setMinLength(1);
        ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80763))).setMinLength(1);
        if (SysConst.getSysConst(29) == 3) {
            ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80289))).setMinLength(1);
            ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80289))).setMaxLength(11);
        } else if (SysConst.getSysConst(29) == 2) {
            ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80762))).setMinLength(1);
            ((MatchspellerModelApp)((Object)navAsiaModelBank.getModel(80762))).setMaxLength(12);
        }
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80678))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80692))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80598))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80601))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80633))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80632))).setMaxLength(35);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80599))).setMinLength(0);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80599))).setMaxLength(70);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80625))).setMaxLength(70);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80600))).setMinLength(0);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80600))).setMaxLength(11);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80602))).setMinLength(0);
        ((SpellerModelAsiaApp)((Object)navAsiaModelBank.getModel(80602))).setMaxLength(12);
    }
}
