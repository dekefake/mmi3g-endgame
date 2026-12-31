/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.model.ListListener;
import de.audi.atip.hmi.model.TextListCell;
import de.audi.atip.interapp.AMFMStationInfo;
import de.audi.atip.interapp.AMFMTunerService;
import de.audi.atip.log.LogChannel;
import de.audi.atip.sysapp.SysConst;
import de.audi.atip.sysapp.SystemModelBank;
import org.dsi.ifc.navservicesapi.TunerData;
public class TunerHandler
implements ListListener {
    private LogChannel log;
    private AMFMTunerService tunerService;
    private static final int jpTIStation1Freq = 1620;
    private static final int jpTIStation2Freq = 1629;
    public TunerHandler(LogChannel logChannel) {
        this.log = logChannel;
        if (SysConst.getSysConst(52) == 7) {
            SystemModelBank systemModelBank = Framework.getSysApp().getModelBank();
            systemModelBank.jpInfoTiMenuFrequenceList.addRow(new TextListCell("1620 kHz"));
            systemModelBank.jpInfoTiMenuFrequenceList.addRow(new TextListCell("1629 kHz"));
            systemModelBank.jpInfoTiMenuFrequenceList.setListListener(this);
        }
    }
    public void setTunerService(AMFMTunerService aMFMTunerService) {
        this.tunerService = aMFMTunerService;
        this.tunerService.startupTIFinished();
    }
    public void itemSelected(int n, int n2, int n3) {
        this.log.log(10000000, "TunerHandler#itemSelected(): index: %1", (long)n2);
        if (this.tunerService != null) {
            int n4 = n2 == 0 ? 1620 : 1629;
            this.log.log(10000000, "TunerHandler#itemSelected(): tuning frequency %1", (long)n4);
            this.tunerService.selectTIStation(n4, 0);
            Framework.getSysApp().getModelBank().jpInfoTiMenuFrequenceList.setSelected(n2);
        } else {
            this.log.log(10000, "TunerHandler#itemSelected(): tuner service not available!");
        }
    }
    public void itemFocused(int n, int n2, int n3) {
    }
    public void itemReleased(int n, int n2, int n3) {
    }
    public void updateReceivableStations(TunerData[] tunerDataArray) {
        this.log.log(10000000, "TunerHandler#updateReceivableStations(): number of receivableStations: %1", (long)tunerDataArray.length);
        if (this.tunerService != null) {
            if (tunerDataArray != null) {
                AMFMStationInfo[] aMFMStationInfoArray = new AMFMStationInfo[tunerDataArray.length];
                for (int i = 0; i < aMFMStationInfoArray.length; ++i) {
                    if (tunerDataArray[i] != null) {
                        aMFMStationInfoArray[i] = this.convertTunerData(tunerDataArray[i]);
                        continue;
                    }
                    this.log.log(10000, "TunerHandler#updateReceivableStations(): invalid receivableStation!");
                }
                this.tunerService.updateReceivableStations(aMFMStationInfoArray);
            } else {
                this.log.log(10000, "TunerHandler#updateReceivableStations(): invalid receivableStations list!");
            }
        } else {
            this.log.log(10000, "TunerHandler#updateReceivableStations(): tuner service not available!");
        }
    }
    private AMFMStationInfo convertTunerData(final TunerData tunerData) {
        final AMFMStationInfo amfmStationInfo = new AMFMStationInfo();
        if (tunerData.StationName == null) {
            amfmStationInfo.StationName = "";
        }
        else {
            amfmStationInfo.StationName = tunerData.StationName;
        }
        amfmStationInfo.Frequency = tunerData.Frequency;
        return amfmStationInfo;
    }
}
