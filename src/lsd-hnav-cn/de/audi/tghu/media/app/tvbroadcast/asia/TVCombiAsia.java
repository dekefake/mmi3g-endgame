/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.media.app.tvbroadcast.asia;
import de.audi.atip.hmi.combi.CombiUtils;
import de.audi.atip.hmi.model.ModelGroup;
import de.audi.tghu.media.app.ATIPServices;
import de.audi.tghu.media.app.tvbroadcast.TVContent;
import de.audi.tghu.media.app.tvbroadcast.asia.TVAsia;
import org.dsi.ifc.tvtuner.ProgramInfo;
import org.dsi.ifc.tvtuner.ServiceInfo;
public class TVCombiAsia {
    private final TVContent tv;
    private final ModelGroup modelgroup = new ModelGroup();
    private int casState = 0;
    private boolean runningAutoStore = false;
    public TVCombiAsia(TVContent tVContent) {
        this.tv = tVContent;
        this.modelgroup.add(this.tv.modelBank.tvActiveStationCombiLabel);
        this.modelgroup.add(this.tv.modelBank.combiTVActiveStationLabel);
    }
    public void update(ProgramInfo programInfo) {
        this.casState = programInfo.casInfo;
        this.updateLabels();
    }
    public void autoStoreRunning(boolean bl) {
        this.tv.logger.main.log(10000000, "TVCombiAsia.autoStoreRunning(%1)", bl);
        this.runningAutoStore = bl;
        this.updateLabels();
    }
    public void updateLabels() {
        String string;
        switch (this.casState) {
            case 2: {
                string = ATIPServices.getHMIService().getText(27060);
                break;
            }
            case 1: {
                string = ATIPServices.getHMIService().getText(27061);
                break;
            }
            default: {
                string = this.convertStationName();
            }
        }
        if (this.runningAutoStore) {
            string = "";
        }
        this.tv.logger.hmi.log(10000000, "TVCombiAsia.updateLabels() tvActiveStationCombiLabel:\"%1\"", (Object)string);
        this.setModelText(string);
    }
    private String convertStationName() {
        final ServiceInfo tunedService = this.tv.storage.getTunedService();
        if (tunedService == null) {
            return "";
        }
        String s = tunedService.name;
        if (s.length() == 0) {
            return s;
        }
        if (!CombiUtils.isDisplayable(s)) {
            s = ATIPServices.getHMIService().getText(7028);
        }
        if (TVAsia.REGION_CHINA) {
            final int n = this.tv.dynamicList.getIndex(tunedService) + 1;
            if (n > 0) {
                s = new StringBuffer(40).append(n).append('-').append(s).toString();
            }
        }
        return s;
    }
    private void setModelText(String string) {
        this.tv.modelBank.tvActiveStationCombiLabel.setText(string);
        this.tv.modelBank.combiTVActiveStationLabel.setText(string);
        this.modelgroup.flush();
    }
}
