/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app.services;
import de.audi.atip.interapp.ToneService;
import de.audi.tghu.navasia.app.NavAsiaApplication;
public class ToneServiceImpl
implements ToneService {
    private final NavAsiaApplication navAsia;
    public ToneServiceImpl(NavAsiaApplication navAsiaApplication) {
        this.navAsia = navAsiaApplication;
    }
    public void activeVolumeSetting(int n) {
    }
    public void naviInUse(boolean bl) {
    }
    private int getModelID(int n) {
        switch (n) {
            case 0: {
                return 80662;
            }
            case 1: {
                return 80663;
            }
        }
        this.navAsia.log.log(10000, "ToneServiceImpl#getModelID(%1) Unknown rotary ID!", (long)n);
        return -1;
    }
    public void setRangeLimits(int n, int n2, int n3) {
        this.navAsia.log.log(10000000, "ToneServiceImpl#setRotaryLimits(%1, %2, %3)", (long)n, (long)n2, (long)n3);
        int n4 = this.getModelID(n);
        if (n4 != -1) {
            this.navAsia.modelUpdater.setRangeLimits(n4, n2, n3);
        }
    }
    public void setRangeValue(int n, int n2) {
        int n3 = this.getModelID(n);
        this.navAsia.log.log(10000000, "ToneServiceImpl#setRotaryValue(%1, %2) --> model:%3", (long)n, (long)n2, (long)n3);
        if (n3 != -1) {
            this.navAsia.modelUpdater.setRangeValue(n3, n2);
        }
    }
    public void navigationVolumeMenu(int n) {
        this.navAsia.log.log(10000000, "ToneServiceImpl#navigationVolumeMenu(%1)", (long)n);
        int n2 = n == 0 ? 6 : 7;
        this.navAsia.hmiState(n2);
    }
}
