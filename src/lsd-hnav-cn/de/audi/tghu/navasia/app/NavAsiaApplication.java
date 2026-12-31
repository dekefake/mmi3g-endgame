/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.model.SpellerModelAsia;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.interapp.CombiService;
import de.audi.atip.log.LogChannel;
import de.audi.atip.sysapp.SysConst;
import de.audi.tghu.navasia.app.Activator;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.NavAsiaModelListener;
import de.audi.tghu.navasia.app.NavAsiaModelUpdater;
import de.audi.tghu.navasia.app.NavAsiaUtil;
import de.audi.tghu.navasia.app.phonetic.KanjiPinYinConverterHandler;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.modelapi.DSIModelAPI;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
import org.dsi.ifc.modelapi.ListRowData;
import org.dsi.ifc.phonoconv.DSIPhonoConv;
import org.dsi.ifc.phonoconv.DSIPhonoConvListener;
public class NavAsiaApplication
implements DSIModelAPIListener,
DSIPhonoConvListener {
    private DSIModelAPI dsiModelAPI;
    public final LogChannel log;
    public final NavAsiaModelUpdater modelUpdater;
    private NavAsiaModelBank modelBank;
    private CombiService combiService;
    private int sendHMIStateWhenNavCoreReady;
    private int routeGuidanceActive;
    private boolean isRegionCN;
    private KanjiPinYinConverterHandler kanjiPinYinCoverter;
    private Activator activator;
    private int lastScreenRequested;
    public NavAsiaApplication(final LogChannel log, final Activator activator) {
        this.sendHMIStateWhenNavCoreReady = -1;
        this.routeGuidanceActive = -1;
        this.isRegionCN = false;
        this.log = log;
        this.activator = activator;
        this.modelBank = new NavAsiaModelBank();
        this.modelUpdater = new NavAsiaModelUpdater(log, this.modelBank);
        new NavAsiaModelListener(this.modelBank, this, log);
        this.isRegionCN = (SysConst.getSysConst(29) == 2);
        if (this.isRegionCN) {
            this.kanjiPinYinCoverter = new KanjiPinYinConverterHandler(log, this);
        }
    }
    public void setDSIModelAPI(DSIModelAPI dSIModelAPI) {
        this.log.log(10000000, "NavAsiaApplication#setDSIModelAPI(): dsiModelAPI: %1", (Object)dSIModelAPI);
        this.dsiModelAPI = dSIModelAPI;
    }
    public NavAsiaModelBank getModelBank() {
        return this.modelBank;
    }
    public void setCombiService(CombiService combiService) {
        this.log.log(1000000, "NavAsiaApplication#setCombiService( %1 )", (Object)combiService);
        this.combiService = combiService;
        if (this.routeGuidanceActive == 1) {
            boolean bl = this.routeGuidanceActive == 1;
            this.log.log(10000000, "NavAsiaApplication#setCombiService(): combi service now available, and route guidance already active, calling CombiService#updateRgActive(%1) now", bl);
            combiService.updateRgActive(bl);
        }
    }
    public boolean isRegionCN() {
        return this.isRegionCN;
    }
    public void setDSIPhonoConv(DSIPhonoConv dSIPhonoConv) {
        this.kanjiPinYinCoverter.setDSIPhonoConv(dSIPhonoConv);
    }
    public void updateNavigationState(int n) {
        this.modelUpdater.setChoiceValue(80415, n == 1 ? 1 : 0);
        this.activator.trackCarService();
        if (this.sendHMIStateWhenNavCoreReady != -1) {
            this.log.log(10000000, "NavAsiaApplication#setChoiceValue(): NavCore ready now, sending buffered hmi state event: %1", (long)this.sendHMIStateWhenNavCoreReady);
            this.hmiState(this.sendHMIStateWhenNavCoreReady);
            this.sendHMIStateWhenNavCoreReady = -1;
        }
    }
    public void hmiState(int n) {
        if (Framework.getSysApp().getModelBank().naviReady2navigateChoice.getValue() == 0) {
            if (n == 0 || n == 4) {
                this.log.log(10000000, "NavAsiaApplication#hmiState(): NavCore not (yet) ready, hmi state event will be buffered.");
                this.sendHMIStateWhenNavCoreReady = n;
            } else if (n == 1 || n == 5) {
                this.log.log(10000000, "NavAsiaApplication#hmiState(): NavCore not (yet) ready, hmi state is not navi or info.");
                this.sendHMIStateWhenNavCoreReady = -1;
            }
            return;
        }
        try {
            this.log.log(10000000, "NavAsiaApplication#hmiState(): state: %1", (long)n);
            this.dsiModelAPI.hmiState(n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#hmiState(): Exception on calling #hmiState()");
        }
    }
    public void keyTyped(int n, boolean bl) {
        this.log.log(10000000, "NavAsiaApplication#keyTyped(): modelID: %2, fromKanjiToPinyinResult: %1", bl, (long)n);
        try {
            if (!bl && this.isRegionCN && this.kanjiPinYinCoverter != null && this.modelBank.getModel(n) instanceof SpellerModelAsia) {
                this.log.log(10000000, "NavAsiaApplication#keyTyped(): not sending #keyTyped() event, will be send after receiving kanji -> pinyin conversion result.");
            } else {
                this.log.log(10000000, "NavAsiaApplication#keyTyped(): sending #keyTyped() for modelID: %1", (long)n);
                this.dsiModelAPI.keyTyped(n);
            }
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#keyTyped(): Exception on calling #keyTyped()");
        }
    }
    public void itemSelected(int n, long l) {
        this.log.log(10000000, "NavAsiaApplication#itemSelected(): modelID: %1, index: %2", (long)n, l);
        try {
            this.dsiModelAPI.itemSelected(n, l);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#itemSelected(): Exception on calling #itemSelected()");
        }
    }
    public void increment(int n, int n2) {
        this.log.log(10000000, "NavAsiaApplication#increment(): modelID: %1, steps: %2", (long)n, (long)n2);
        try {
            this.dsiModelAPI.increment(n, n2);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#increment(): Exception on calling #increment()");
        }
    }
    public void decrement(int n, int n2) {
        this.log.log(10000000, "NavAsiaApplication#decrement(): modelID: %1, steps: %2", (long)n, (long)n2);
        try {
            this.dsiModelAPI.decrement(n, n2);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#decrement(): Exception on calling #decrement()");
        }
    }
    public void matchSpellerTextChanged(int n, String string, char c) {
        this.log.log(10000000, "NavAsiaApplication#matchSpellerTextChanged(): modelID: %2, text: %1, latestChar: %3", (Object)string, (long)n, (long)c);
        try {
            this.dsiModelAPI.textChanged(n, string, "" + c);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#matchSpellerTextChanged(): Exception on calling #textChanged()");
        }
    }
    public void spellerTextChanged(int n, String string, String string2) {
        this.log.log(10000000, "NavAsiaApplication#spellerTextChanged(): modelID: %3, text: \"%1\", phonetic1: \"%2\"", (Object)string, (Object)string2, (long)n);
        if (this.isRegionCN && this.kanjiPinYinCoverter != null) {
            this.kanjiPinYinCoverter.kanjiToPinYin(n, string);
        } else {
            this.textChangedFreeTextSpeller(n, string, string2, "", "");
        }
    }
    public void textChangedFreeTextSpeller(int n, String string, String string2, String string3, String string4) {
        this.log.log(10000000, "NavAsiaApplication#textChangedFreeTextSpeller(): modelID: %1", (long)n);
        this.log.log(10000000, "NavAsiaApplication#textChangedFreeTextSpeller(): text: %1, phonetic1: %2, phonetic2: %3, phonetic3: %4", (Object)string, (Object)string2, (Object)string3, (Object)string4);
        try {
            this.dsiModelAPI.textChangedFreeTextSpeller(n, string, string2, string3, string4);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#textChangedFreeTextSpeller(): Exception on calling #textChangedFreeTextSpeller()");
        }
    }
    public void fillListBufferAtStart(int n, long l, int n2) {
        this.log.log(10000000, "NavAsiaApplication#fillListBufferAtStart() (from HMI): modelID: %1, rowID, %2, itemCount: %3", (long)n, l, (long)n2);
        try {
            this.dsiModelAPI.fillListBufferAtStart(n, l, n2);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#fillListBufferAtStart() (from HMI): Exception on calling #fillListBufferAtStart()");
        }
    }
    public void fillListBufferAtEnd(int n, long l, int n2) {
        this.log.log(10000000, "NavAsiaApplication#fillListBufferAtEnd() (from HMI): modelID: %1, rowID, %2, itemCount: %3", (long)n, l, (long)n2);
        try {
            this.dsiModelAPI.fillListBufferAtEnd(n, l, n2);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#fillListBufferAtEnd() (from HMI): Exception on calling #fillListBufferAtEnd()");
        }
    }
    public void itemFocused(int n, long l) {
        this.log.log(10000000, "NavAsiaApplication#itemFocused(): modelID: %1, index: %2", (long)n, l);
        try {
            this.dsiModelAPI.itemFocused(n, l);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#itemFocused() (from HMI): Exception on calling #itemFocused()");
        }
    }
    public void popupRemoved() {
        int n = ((ChoiceModelApp)((Object)this.modelBank.getModel(80695))).getValue();
        this.log.log(10000000, "NavAsiaApplication#popupRemoved(): current popupScreenID: %1", (long)n);
        try {
            this.dsiModelAPI.popupRemoved(n);
        }
        catch (Exception exception) {
            this.handleDSIException(exception, "NavAsiaApplication#popupRemoved(): Exception on calling #popupRemoved()");
        }
    }
    public void screenHidden(int n) {
        if (this.lastScreenRequested == 80069) {
            this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
            try {
                this.dsiModelAPI.screenHidden(80069);
            }
            catch (Exception exception) {
                this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
            }
        }
        switch (this.lastScreenRequested) {
            case 80247: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80247);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80086: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80086);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80084: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80084);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80242: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80242);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80295: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80295);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80294: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80294);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80303: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80303);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80154: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80154);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80153: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80153);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80207: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80207);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80289: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80289);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80288: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80288);
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
                break;
            }
            case 80287: {
                this.log.log(10000000, "NavAsiaApplication#screenHidden(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
                try {
                    this.dsiModelAPI.screenHidden(80287);
                    break;
                }
                catch (Exception exception) {
                    this.handleDSIException(exception, "NavAsiaApplication#screenHidden(): Exception on calling #screenHidden()");
                }
            }
        }
    }
    public void screenVisible(int n) {
        if (this.lastScreenRequested == 80069) {
            this.log.log(10000000, "NavAsiaApplication#screenVisible(): screenID: %1, lastScreenRequested: %2", (long)n, (long)this.lastScreenRequested);
            try {
                this.dsiModelAPI.screenVisible(80069);
            }
            catch (Exception exception) {
                this.handleDSIException(exception, "NavAsiaApplication#screenVisible(): Exception on calling #screenVisible()");
            }
        }
    }
    public void showScreen(int n, boolean bl) {
        this.log.log(10000000, "NavAsiaApplication#showScreen(): screenID: %2, reinit: %1", bl, (long)n);
        this.lastScreenRequested = n;
        this.modelUpdater.showScreen(n, bl);
    }
    public void showInfoScreen(int n, boolean bl) {
        this.log.log(10000000, "NavAsiaApplication#showInfoScreen(): screenID: %2, reinit: %1", bl, (long)n);
        this.modelUpdater.showInfoScreen(n, bl);
    }
    public void showPopup(int n) {
        this.log.log(10000000, "NavAsiaApplication#showPopup(): screenID: %1", (long)n);
        this.modelUpdater.showPopup(n);
    }
    public void removePopup() {
        this.log.log(10000000, "NavAsiaApplication#removePopup()");
        this.modelUpdater.removePopup();
    }
    public void setTextfield(int n, String string) {
        this.log.log(10000000, "NavAsiaApplication#setTextfield(): modelID: %2, text: \"%1\"", (Object)string, (long)n);
        try {
            this.modelUpdater.setTextfield(n, string);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setChoiceValue(int n, int n2) {
        this.log.log(10000000, "NavAsiaApplication#setChoiceValue(): modelID: %1, value: %2", (long)n, (long)n2);
        if (n == 80510) {
            if (n2 != this.routeGuidanceActive) {
                this.routeGuidanceActive = n2;
                if (this.combiService != null) {
                    boolean bl = n2 == 1;
                    this.log.log(10000000, "NavAsiaApplication#setChoiceValue(%2): Calling CombiService#updateRgActive(%1)", bl, (long)n2);
                    this.combiService.updateRgActive(bl);
                } else {
                    this.log.log(100000, "NavAsiaApplication#setChoiceValue(): CombiService not found, maybe not (yet) availabe!");
                }
            } else {
                this.log.log(10000000, "NavAsiaApplication#setChoiceValue(): CombiService not called as rg state %1 not changed!", (long)n2);
            }
        } else {
            try {
                this.modelUpdater.setChoiceValue(n, n2);
            }
            catch (Exception exception) {
                this.handleModelException(exception, n);
            }
        }
        if (n == 80415 && n2 == 1 && this.sendHMIStateWhenNavCoreReady != -1) {
            this.log.log(10000000, "NavAsiaApplication#setChoiceValue(): NavCore ready now, sending buffered hmi state event: %1", (long)this.sendHMIStateWhenNavCoreReady);
            this.hmiState(this.sendHMIStateWhenNavCoreReady);
            this.sendHMIStateWhenNavCoreReady = -1;
        }
        if (n == 80415 && n2 == 1) {
            this.activator.trackCarService();
        }
    }
    public void setLabel(int n, String string) {
        this.log.log(10000000, "NavAsiaApplication#setLabel(): modelID: %2, text: \"%1\"", (Object)string, (long)n);
        try {
            this.modelUpdater.setLabel(n, string);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setModelEnabled(int n, boolean bl) {
        this.log.log(10000000, "NavAsiaApplication#setModelEnabled(): modelID: %2, enabled: %1", bl, (long)n);
        try {
            this.modelUpdater.setModelEnabled(n, bl);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setRangeLimits(int n, int n2, int n3) {
        this.log.log(10000000, "NavAsiaApplication#setRangeLimits(): modelID: %1, min: %2, max: %3", (long)n, (long)n2, (long)n3);
        try {
            this.modelUpdater.setRangeLimits(n, n2, n3);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setRangeValue(int n, int n2) {
        this.log.log(10000000, "NavAsiaApplication#setRangeValue(): modelID: %1, value: %2", (long)n, (long)n2);
        try {
            this.modelUpdater.setRangeValue(n, n2);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setVisible(int n, boolean bl) {
        this.log.log(10000000, "NavAsiaApplication#setVisible(): modelID: %2, visisble: %1", bl, (long)n);
        try {
            this.modelUpdater.setVisible(n, bl);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setSelected(int n, long l) {
        this.log.log(10000000, "NavAsiaApplication#setSelected(): modelID: %1, index: %2", (long)n, l);
        try {
            this.modelUpdater.setSelected(n, (int)l);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setText(int n, String string, String string2) {
        this.log.log(10000000, "NavAsiaApplication#setText(): modelID: %3, text: \"%1\", phonetic1: \"%2\"", (Object)string, (Object)string2, (long)n);
        try {
            this.modelUpdater.setText(n, string, string2);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setMatchSpellerData(int n, String string, String string2, String string3, boolean bl, int n2) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#setMatchSpellerData(): modelID: %4, validCharacters: %1, currentInput: %2, possibleCompletion: %3, isFullMatch: " + bl + ", isDeleteAvailable: " + n2, (Object)string, (Object)string2, (Object)string3, (long)n);
        }
        try {
            this.modelUpdater.setMatchSpellerData(n, string, string2, string3, bl, n2);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setMatchCount(int n, int n2) {
        this.log.log(10000000, "NavAsiaApplication#setMatchCount(): modelID: %1, matchCount: %2", (long)n, (long)n2);
        try {
            this.modelUpdater.setMatchCount(n, n2);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setMetricsInvalid(int n) {
        this.log.log(10000000, "NavAsiaApplication#setMetricsInvalid(): modelID: %1", (long)n);
        try {
            this.modelUpdater.setMetricsInvalid(n);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setMetricsValue(int n, long l) {
        this.log.log(10000000, "NavAsiaApplication#setMetricsValue(): modelID: %1, value: %2", (long)n, l);
        try {
            this.modelUpdater.setMetricsValue(n, l);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setListData(int n, ListRowData[] listRowDataArray) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#setListData(): modelID: %2, listRowData: %1", (Object)NavAsiaUtil.getListRowDataDebugInfo(listRowDataArray, n), (long)n);
        }
        try {
            this.modelUpdater.setListData(n, listRowDataArray);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setSlidingListData(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl, boolean bl2) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#setSlidingListData(): modelID: %3, rowIDs: %1, listRowData: %2, startOfListReached: " + bl + ", endOfListReached: " + bl2, (Object)NavAsiaUtil.getRowIDsDebugInfo(lArray), (Object)NavAsiaUtil.getListRowDataDebugInfo(listRowDataArray, n), (long)n);
        }
        try {
            this.modelUpdater.setSlidingListData(n, lArray, listRowDataArray, bl, bl2);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void updateSlidingListRow(int n, ListRowData listRowData, long l) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#updateSlidingListRow(): modelID: %3, rowID %1, listRowData: %2 ", (Object)("" + l), (Object)NavAsiaUtil.getListRowDataDebugInfo(new ListRowData[]{listRowData}, n), (Object)("" + n));
        }
        try {
            this.modelUpdater.updateSlidingListRow(n, listRowData, l);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void fillListBufferAtStart(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#fillListBufferAtStart() (to HMI): modelID: %3, rowIDs: %1, listRowData: %2, startOfListReached: " + bl, (Object)NavAsiaUtil.getRowIDsDebugInfo(lArray), (Object)NavAsiaUtil.getListRowDataDebugInfo(listRowDataArray, n), (long)n);
        }
        try {
            this.modelUpdater.fillListBufferAtStart(n, lArray, listRowDataArray, bl);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void fillListBufferAtEnd(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        if (this.log.getCurrentLogThreshold() >= 10000000) {
            this.log.log(10000000, "NavAsiaApplication#fillListBufferAtEnd() (to HMI): modelID: %3, rowIDs: %1, listRowData: %2, endOfListReached: " + bl, (Object)NavAsiaUtil.getRowIDsDebugInfo(lArray), (Object)NavAsiaUtil.getListRowDataDebugInfo(listRowDataArray, n), (long)n);
        }
        try {
            this.modelUpdater.fillListBufferAtEnd(n, lArray, listRowDataArray, bl);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void setRGIData(int n, short[] sArray) {
        this.log.log(10000000, "NavAsiaApplication#setRGIData(): modelID: %2, rgiData: %1", (Object)sArray, (long)n);
        try {
            this.modelUpdater.setRGIData(n, sArray);
        }
        catch (Exception exception) {
            this.handleModelException(exception, n);
        }
    }
    public void switchContext(int n) {
        this.log.log(10000000, "NavAsiaApplication#switchContext(): contextID: %1", (long)n);
        switch (n) {
            case 0: {
                Framework.getHMIService().fireSMEvent(0, 204);
                break;
            }
            case 1: {
                Framework.getHMIService().fireSMEvent(0, 205);
                break;
            }
            default: {
                this.log.log(10000000, "NavAsiaApplication#switchContext(): unknown contextID (%1), will be ignored.", (long)n);
            }
        }
    }
    public void kanjiToPinYinResult(String string, String string2, String string3, String string4) {
        this.kanjiPinYinCoverter.kanjiToPinYinResult(string, string2, string3, string4);
    }
    public void asyncException(int n, String string, int n2) {
        this.log.log(10000, "NavAsiaApplication#asyncException(): errorCode: %2, errorMsg: %1, requestType: %3", (Object)string, (long)n, (long)n2);
    }
    private void handleDSIException(Exception exception, String string) {
        int n = 10000;
        if (exception instanceof DSIFatalException) {
            n = 1000;
        }
        this.log.log(n, string, (Throwable)exception);
    }
    private void handleModelException(Exception exception, int n) {
        String string = "unknown";
        if (exception instanceof ClassCastException) {
            string = "wrong model type";
        } else if (exception instanceof IllegalArgumentException) {
            string = "wrong module id";
        } else if (exception instanceof NullPointerException) {
            string = "unknown model id";
        }
        String string2 = "An error has occured trying to set a model value. Reason: " + string + ". ModelID: " + n;
        this.log.log(10000, string2, (Throwable)exception);
    }
}
