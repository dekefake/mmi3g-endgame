/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.infoasia.hmi.evolution;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.model.ButtonModel;
import de.audi.atip.hmi.model.ChoiceModel;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.model.RangeModel;
import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.atip.hmi.view.HMIView;
import de.audi.atip.hmi.view.Screen;
import de.audi.atip.sysapp.SysConst;
import de.audi.tghu.fwhmi.HMITerminalRegistry;
import de.audi.tghu.hmi.view.ATIPFont;
import de.audi.tghu.hmi.view.AbstractWidget;
import de.audi.tghu.hmi.view.CheckBoxWidget;
import de.audi.tghu.hmi.view.ChoiceImageCellWidget;
import de.audi.tghu.hmi.view.ChoiceLabelCellWidget;
import de.audi.tghu.hmi.view.ClockCellWidget;
import de.audi.tghu.hmi.view.DecoratorWidget;
import de.audi.tghu.hmi.view.FontLoader;
import de.audi.tghu.hmi.view.HMITerminalImpl;
import de.audi.tghu.hmi.view.ImageCellWidget;
import de.audi.tghu.hmi.view.LabelCellWidget;
import de.audi.tghu.hmi.view.LabelWidget;
import de.audi.tghu.hmi.view.ScreenWidget;
import de.audi.tghu.hmi.view.SideBarRangeActionWidget;
import de.audi.tghu.hmi.view.SubmenuWidget;
import de.audi.tghu.hmi.view.TemperatureCellWidget;
import de.audi.tghu.hmi.view.evolution.CommonWidgetTemplatesEvolution;
import de.audi.tghu.hmi.view.evolution.SideBarMagnificationWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SideBarOrientationWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SoftKeyWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.StatusBarWidgetEvolution;
import de.audi.tghu.infoasia.hmi.evolution.FontFactory;
import de.audi.tghu.infoasia.hmi.evolution.InfoAsiaScreenBag1;
import de.audi.tghu.infoasia.hmi.evolution.InfoAsiaScreenBag2;
import de.audi.tghu.infoasia.hmi.evolution.InfoAsiaScreenBag3;
import fi.hybrid.a2dg.SolidPaint;
import java.util.NoSuchElementException;
public class InfoAsiaScreenFactory
extends AbstractScreenFactory {
    static SolidPaint[] paints = new SolidPaint[8];
    static SolidPaint[][] paintArrays = new SolidPaint[7][];
    private static HMIService hmiService;
    private static final int SIZE = 76;
    public static AbstractWidget[] refWidgets;
    private static final int MODULE_ID = 9;
    private static InfoAsiaScreenFactory screenFactory;
    private static SolidPaint getPaint(int n) {
        if (paints[n] != null) {
            return paints[n];
        }
        switch (n) {
            case 0: {
                InfoAsiaScreenFactory.paints[0] = new SolidPaint(-16777216);
                break;
            }
            case 1: {
                InfoAsiaScreenFactory.paints[1] = new SolidPaint(-13657089);
                break;
            }
            case 2: {
                InfoAsiaScreenFactory.paints[2] = new SolidPaint(-8355712);
                break;
            }
            case 3: {
                InfoAsiaScreenFactory.paints[3] = new SolidPaint(-1);
                break;
            }
            case 4: {
                InfoAsiaScreenFactory.paints[4] = new SolidPaint(-9004872);
                break;
            }
            case 5: {
                InfoAsiaScreenFactory.paints[5] = new SolidPaint(-9006489);
                break;
            }
            case 6: {
                InfoAsiaScreenFactory.paints[6] = new SolidPaint(-11513776);
                break;
            }
            case 7: {
                InfoAsiaScreenFactory.paints[7] = new SolidPaint(-15532544);
                break;
            }
            default: {
                Framework.getLogChannel("ScreenFactory").log(10000, "Invalid paint id " + n + ".");
            }
        }
        return paints[n];
    }
    static SolidPaint[] getPaintArray(int n) {
        if (paintArrays[n] != null) {
            return paintArrays[n];
        }
        switch (n) {
            case 0: {
                InfoAsiaScreenFactory.paintArrays[0] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(1), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 1: {
                InfoAsiaScreenFactory.paintArrays[1] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(3), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 2: {
                InfoAsiaScreenFactory.paintArrays[2] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(4), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3), InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(5), InfoAsiaScreenFactory.getPaint(6), InfoAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 3: {
                InfoAsiaScreenFactory.paintArrays[3] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 4: {
                InfoAsiaScreenFactory.paintArrays[4] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(1), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3), InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(7), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 5: {
                InfoAsiaScreenFactory.paintArrays[5] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(4), InfoAsiaScreenFactory.getPaint(6), InfoAsiaScreenFactory.getPaint(1)};
                break;
            }
            case 6: {
                InfoAsiaScreenFactory.paintArrays[6] = new SolidPaint[]{InfoAsiaScreenFactory.getPaint(0), InfoAsiaScreenFactory.getPaint(1), InfoAsiaScreenFactory.getPaint(2), InfoAsiaScreenFactory.getPaint(1)};
                break;
            }
            default: {
                Framework.getLogChannel("ScreenFactory").log(10000, "Invalid paint array id " + n + ".");
            }
        }
        return paintArrays[n];
    }
    private InfoAsiaScreenFactory() {
        super(9, 76);
    }
    public static InfoAsiaScreenFactory getInstance() {
        if (screenFactory == null) {
            screenFactory = new InfoAsiaScreenFactory();
            hmiService = Framework.getHMIService();
        }
        return screenFactory;
    }
    protected Screen createDefaultScreen(int n) {
        ScreenWidget screenWidget = new ScreenWidget(0);
        screenWidget.setFonts(new ATIPFont[]{((HMITerminalImpl)HMITerminalRegistry.getTerminal(0)).getFontLoader().getATIPFont(FontLoader.STANDARD_FONT_PLAIN, 0, 28)});
        screenWidget.setPaints(new SolidPaint[]{new SolidPaint(-16777216), new SolidPaint(-7829368)});
        LabelWidget labelWidget = new LabelWidget(0, 150, 800, 30);
        labelWidget.setAlignment(2, 5);
        labelWidget.setText("There's no screen with id: " + n);
        screenWidget.add(labelWidget);
        return screenWidget;
    }
    public String getName() {
        return "HMIInfoAsiaEvolution";
    }
    public static HMIModel getModel(int n) throws NoSuchElementException {
        HMIModel hMIModel = hmiService.getModel(n);
        if (hMIModel == null) {
            throw new NoSuchElementException("Model with id " + n + " not available.");
        }
        return hMIModel;
    }
    protected Screen createScreen(int n) {
        switch (n) {
            case 90001: {
                return InfoAsiaScreenBag1.jpInfoError(this);
            }
            case 90002: {
                return InfoAsiaScreenBag1.jpInfoVicsMainMenu(this);
            }
            case 90003: {
                return InfoAsiaScreenBag1.jpInfoVicsMainNoData(this);
            }
            case 90004: {
                return InfoAsiaScreenBag1.jpInfoSetupVicsMain(this);
            }
            case 90041: {
                return InfoAsiaScreenBag1.jpInfoVicsFmFigureInformationMain(this);
            }
            case 90005: {
                return InfoAsiaScreenBag1.jpInfoSetupVicsShortcutMenu(this);
            }
            case 90006: {
                return InfoAsiaScreenBag1.jpIntHddReadErr(this);
            }
            case 90007: {
                return InfoAsiaScreenBag1.jpIntEtcAcconCarderr(this);
            }
            case 90008: {
                return InfoAsiaScreenBag1.jpIntEtcNocard(this);
            }
            case 90009: {
                return InfoAsiaScreenBag1.jpIntEtcSyserr(this);
            }
            case 90010: {
                return InfoAsiaScreenBag1.jpIntEtcCardNoinsert(this);
            }
            case 90011: {
                return InfoAsiaScreenBag1.jpIntEtcReminderCardNoinsert(this);
            }
            case 90012: {
                return InfoAsiaScreenBag1.jpIntEtcShutDownStill(this);
            }
            case 90013: {
                return InfoAsiaScreenBag1.jpIntEtcErrCardRead(this);
            }
            case 90014: {
                return InfoAsiaScreenBag1.jpIntEtcErrCardChk(this);
            }
            case 90015: {
                return InfoAsiaScreenBag1.jpIntEtcErrCardWrite(this);
            }
            case 90016: {
                return InfoAsiaScreenBag1.jpIntEtcErrCom(this);
            }
            case 90017: {
                return InfoAsiaScreenBag1.jpIntEtcErrUnsetup(this);
            }
            case 90018: {
                return InfoAsiaScreenBag1.jpIntEtcErrDsrcerr(this);
            }
            case 90019: {
                return InfoAsiaScreenBag1.jpIntEtcErrCardErr(this);
            }
            case 90020: {
                return InfoAsiaScreenBag1.jpIntEtcErrCardNoinsert(this);
            }
            case 90021: {
                return InfoAsiaScreenBag1.jpIntEtcErrSystem(this);
            }
            case 90022: {
                return InfoAsiaScreenBag1.jpIntEtcPassGateNg(this);
            }
            case 90023: {
                return InfoAsiaScreenBag1.jpIntEtcPassGateLaneng(this);
            }
            case 90024: {
                return InfoAsiaScreenBag1.jpIntEtcPassGateNgCm(this);
            }
            case 90025: {
                return InfoAsiaScreenBag2.jpIntEtcPassToll(this);
            }
            case 90026: {
                return InfoAsiaScreenBag2.jpIntEtcPassTollRefund(this);
            }
            case 90027: {
                return InfoAsiaScreenBag2.jpIntEtcPassTollOver(this);
            }
            case 90028: {
                return InfoAsiaScreenBag2.jpIntEtcPassTollRefundOver(this);
            }
            case 90029: {
                return InfoAsiaScreenBag2.jpInfoEtcSetupInfoList(this);
            }
            case 90030: {
                return InfoAsiaScreenBag2.jpInfoEtcDetailsTypeApprovalModel(this);
            }
            case 90031: {
                return InfoAsiaScreenBag2.jpInfoEtcDetailsManufacturer(this);
            }
            case 90032: {
                return InfoAsiaScreenBag2.jpInfoEtcDetailsIdentificationNumber(this);
            }
            case 90033: {
                return InfoAsiaScreenBag2.jpInfoEtcDetailsRegisteredModel(this);
            }
            case 90034: {
                return InfoAsiaScreenBag2.jpInfoEtcDetailsSerialProductionNumber(this);
            }
            case 90035: {
                return InfoAsiaScreenBag2.jpInfoEtcMainMenu(this);
            }
            case 90036: {
                return InfoAsiaScreenBag2.jpInfoSetupEtcMain(this);
            }
            case 90037: {
                return InfoAsiaScreenBag2.jpInfoTiMenu(this);
            }
            case 90038: {
                return InfoAsiaScreenBag2.jpInfoEtcHistoryList(this);
            }
            case 90039: {
                return InfoAsiaScreenBag2.jpInfoEtcHistoryDetails(this);
            }
            case 90040: {
                return InfoAsiaScreenBag2.jpInfoSetupVicsShortcutComplete(this);
            }
            case 90042: {
                return InfoAsiaScreenBag2.jpInfoVicsFmFigureMenu(this);
            }
            case 90043: {
                return InfoAsiaScreenBag2.jpInfoSetupVicsPrefectureList(this);
            }
            case 90046: {
                return InfoAsiaScreenBag2.jpInfoSetupVicsStationFreq(this);
            }
            case 90047: {
                return InfoAsiaScreenBag2.jpInfoVicsBeaconFigureInformationMain(this);
            }
            case 90048: {
                return InfoAsiaScreenBag2.jpInfoVicsBeaconTextInformationMain(this);
            }
            case 90049: {
                return InfoAsiaScreenBag2.jpInfoVicsEmergencyInformation(this);
            }
            case 90050: {
                return InfoAsiaScreenBag2.jpInfoVicsFmTextInformationMain(this);
            }
            case 90051: {
                return InfoAsiaScreenBag2.jpInfoVicsFmTextMenu(this);
            }
            case 90052: {
                return InfoAsiaScreenBag2.jpIntDrgAnnouncementMap(this);
            }
            case 90053: {
                return InfoAsiaScreenBag3.jpIntDrgInaccessibleDestination(this);
            }
            case 90054: {
                return InfoAsiaScreenBag3.jpIntDrgInaccessibleWaypoint(this);
            }
            case 90055: {
                return InfoAsiaScreenBag3.jpIntDrgRccMap(this);
            }
            case 90056: {
                return InfoAsiaScreenBag3.jpIntVicsBeaconFigureOnMap(this);
            }
            case 90057: {
                return InfoAsiaScreenBag3.jpIntVicsBeaconFigureOnList(this);
            }
            case 90058: {
                return InfoAsiaScreenBag3.jpIntVicsBeaconTextOnMap(this);
            }
            case 90059: {
                return InfoAsiaScreenBag3.jpIntVicsBeaconTextOnList(this);
            }
            case 90060: {
                return InfoAsiaScreenBag3.jpIntVicsEmergencyFigureOnMap(this);
            }
            case 90061: {
                return InfoAsiaScreenBag3.jpIntVicsEmergencyTextOnMap(this);
            }
            case 90062: {
                return InfoAsiaScreenBag3.jpIntVicsEmergencyIconOnMap(this);
            }
            case 90063: {
                return InfoAsiaScreenBag3.jpIntVicsEmergencyTextOnList(this);
            }
            case 90064: {
                return InfoAsiaScreenBag3.jpIntVicsEmergencyFigureOnList(this);
            }
            case 90065: {
                return InfoAsiaScreenBag3.jpInfoSetupMain(this);
            }
            case 90066: {
                return InfoAsiaScreenBag3.jpIntEtcErrCardExpired(this);
            }
            case 90067: {
                return InfoAsiaScreenBag3.jpIntAbdlCheck(this);
            }
            case 90068: {
                return InfoAsiaScreenBag3.jpIntHddReadTemperatureErr(this);
            }
            case 90069: {
                return InfoAsiaScreenBag3.jpInfoInit(this);
            }
            case 90070: {
                return InfoAsiaScreenBag3.cnInfoActiveRg(this);
            }
            case 90071: {
                return InfoAsiaScreenBag3.cnInfoNoRg(this);
            }
            case 90072: {
                return InfoAsiaScreenBag3.cnInfoSetupMain(this);
            }
            case 90073: {
                return InfoAsiaScreenBag3.cnInfoTrafficNoMessages(this);
            }
            case 90074: {
                return InfoAsiaScreenBag3.cnInfoTrafficMessages(this);
            }
            case 90075: {
                return InfoAsiaScreenBag3.cnInfoTrafficSourceRds(this);
            }
        }
        return this.createDefaultScreen(n);
    }
    public static AbstractWidget getRefWidget(int n) {
        if (refWidgets[n] != null) {
            return refWidgets[n];
        }
        AbstractWidget abstractWidget = null;
        switch (n) {
            case 0: {
                ClockCellWidget clockCellWidget = new ClockCellWidget();
                clockCellWidget.setBitmaps(new int[]{8243, 8244});
                clockCellWidget.setAlignment(2, 0, 0, -1);
                clockCellWidget.setModelID(10);
                InfoAsiaScreenFactory.refWidgets[1] = clockCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget = new ChoiceImageCellWidget();
                choiceImageCellWidget.setMulticolorBitmaps(new int[][]{{8041, 8332, 8333, 8334, 8335, 8336, 8337}, {8041, 8042, 8043, 8044, 8045, 8046, 8047}});
                choiceImageCellWidget.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget.setModelID(30235);
                InfoAsiaScreenFactory.refWidgets[2] = choiceImageCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget2 = new ChoiceImageCellWidget();
                choiceImageCellWidget2.setBitmaps(new int[]{8041, 8338, 8339, 8340, 8341, 8342, 8343});
                choiceImageCellWidget2.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget2.setModelID(110072);
                InfoAsiaScreenFactory.refWidgets[3] = choiceImageCellWidget2;
                ChoiceImageCellWidget choiceImageCellWidget3 = new ChoiceImageCellWidget();
                choiceImageCellWidget3.setBitmaps(new int[]{8041, 8344, 8345});
                choiceImageCellWidget3.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget3.setModelID(30262);
                InfoAsiaScreenFactory.refWidgets[4] = choiceImageCellWidget3;
                ChoiceImageCellWidget choiceImageCellWidget4 = new ChoiceImageCellWidget();
                choiceImageCellWidget4.setBitmaps(new int[]{8041, 8346});
                choiceImageCellWidget4.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget4.setModelID(30181);
                InfoAsiaScreenFactory.refWidgets[5] = choiceImageCellWidget4;
                ChoiceImageCellWidget choiceImageCellWidget5 = new ChoiceImageCellWidget();
                choiceImageCellWidget5.setBitmaps(new int[]{8041, 8347, 8348, 8349, 8350});
                choiceImageCellWidget5.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget5.setModelID(30208);
                InfoAsiaScreenFactory.refWidgets[6] = choiceImageCellWidget5;
                ChoiceImageCellWidget choiceImageCellWidget6 = new ChoiceImageCellWidget();
                choiceImageCellWidget6.setBitmaps(new int[]{8041, 8351, 8352});
                choiceImageCellWidget6.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget6.setModelID(30291);
                InfoAsiaScreenFactory.refWidgets[7] = choiceImageCellWidget6;
                ChoiceImageCellWidget choiceImageCellWidget7 = new ChoiceImageCellWidget();
                choiceImageCellWidget7.setBitmaps(new int[]{8041, 8353});
                choiceImageCellWidget7.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget7.setModelID(100017);
                InfoAsiaScreenFactory.refWidgets[8] = choiceImageCellWidget7;
                LabelCellWidget labelCellWidget = new LabelCellWidget();
                labelCellWidget.setAlignment(2, 0, 0, -1);
                labelCellWidget.setFonts(FontFactory.getFonts(3));
                labelCellWidget.setModelID(73);
                InfoAsiaScreenFactory.refWidgets[9] = labelCellWidget;
                ChoiceLabelCellWidget choiceLabelCellWidget = new ChoiceLabelCellWidget();
                choiceLabelCellWidget.setContent(new int[]{97005, 97006, 97007});
                choiceLabelCellWidget.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget.setFonts(FontFactory.getFonts(3));
                choiceLabelCellWidget.setModelID(69);
                choiceLabelCellWidget.setReplacementIDs(new int[]{68});
                InfoAsiaScreenFactory.refWidgets[10] = choiceLabelCellWidget;
                ImageCellWidget imageCellWidget = new ImageCellWidget();
                imageCellWidget.setAlignment(2, 0, 0, -1);
                imageCellWidget.setBitmaps(new int[]{8066, 8567});
                LabelCellWidget labelCellWidget2 = new LabelCellWidget();
                labelCellWidget2.setTextId(97008);
                labelCellWidget2.setAlignment(2, 0, 0, -1);
                labelCellWidget2.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                labelCellWidget2.setFonts(FontFactory.getFonts(3));
                ChoiceImageCellWidget choiceImageCellWidget8 = new ChoiceImageCellWidget();
                choiceImageCellWidget8.setBitmaps(new int[]{8064, 8064, 8064, 8064, 8065, 8065, 8065, 8065});
                choiceImageCellWidget8.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget8.setModelID(48);
                InfoAsiaScreenFactory.refWidgets[11] = choiceImageCellWidget8;
                ChoiceLabelCellWidget choiceLabelCellWidget2 = new ChoiceLabelCellWidget();
                choiceLabelCellWidget2.setContent(new int[]{97005, 97009, 97005, 97010, 97005, 97005, 97005});
                choiceLabelCellWidget2.setAlignment(2, 0, 0, -1);
                choiceLabelCellWidget2.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget2.setFonts(FontFactory.getFonts(2));
                choiceLabelCellWidget2.setModelID(48);
                InfoAsiaScreenFactory.refWidgets[12] = choiceLabelCellWidget2;
                TemperatureCellWidget temperatureCellWidget = new TemperatureCellWidget();
                temperatureCellWidget.setAlignment(2, 0, 0, -1);
                temperatureCellWidget.setModelID(85);
                InfoAsiaScreenFactory.refWidgets[13] = temperatureCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget9 = new ChoiceImageCellWidget();
                choiceImageCellWidget9.setBitmaps(new int[]{8041, 8557, 8558});
                choiceImageCellWidget9.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget9.setModelID(80794);
                InfoAsiaScreenFactory.refWidgets[14] = choiceImageCellWidget9;
                StatusBarWidgetEvolution statusBarWidgetEvolution = new StatusBarWidgetEvolution(209, 422, 382, 33);
                statusBarWidgetEvolution.setBitmaps(new int[]{8037, 8331});
                statusBarWidgetEvolution.setSDSHelpTextIDs(new int[]{97003, 97004});
                statusBarWidgetEvolution.setPaints(InfoAsiaScreenFactory.getPaintArray(2));
                statusBarWidgetEvolution.setFonts(FontFactory.getFonts(2));
                statusBarWidgetEvolution.add(clockCellWidget, 1);
                statusBarWidgetEvolution.add(choiceImageCellWidget, 2);
                statusBarWidgetEvolution.add(choiceImageCellWidget2, 3);
                statusBarWidgetEvolution.add(choiceImageCellWidget3, 4);
                statusBarWidgetEvolution.add(choiceImageCellWidget4, 9);
                statusBarWidgetEvolution.add(choiceImageCellWidget5, 10);
                statusBarWidgetEvolution.add(choiceImageCellWidget6, 6);
                statusBarWidgetEvolution.add(choiceImageCellWidget7, 5);
                statusBarWidgetEvolution.add(labelCellWidget, 30);
                statusBarWidgetEvolution.add(choiceLabelCellWidget, 16);
                statusBarWidgetEvolution.add(imageCellWidget, 15);
                statusBarWidgetEvolution.add(labelCellWidget2, 17);
                statusBarWidgetEvolution.add(choiceImageCellWidget8, 11);
                statusBarWidgetEvolution.add(choiceLabelCellWidget2, 12);
                statusBarWidgetEvolution.add(temperatureCellWidget, 14);
                statusBarWidgetEvolution.add(choiceImageCellWidget9, 19);
                abstractWidget = statusBarWidgetEvolution;
                break;
            }
            case 15: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.getEvolutionTitleLabel(97011);
                labelWidget.setFonts(FontFactory.getFonts(1));
                abstractWidget = labelWidget;
                break;
            }
            case 16: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(97018, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 17: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(97019, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 18: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(97020, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 19: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 20: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.getEvolutionTitleLabel(97022);
                labelWidget.setFonts(FontFactory.getFonts(1));
                abstractWidget = labelWidget;
                break;
            }
            case 21: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(97033, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                InfoAsiaScreenFactory.refWidgets[22] = labelWidget;
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setEvent(131);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 23: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(97034, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setEvent(133);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 24: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(97035, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setEvent(134);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 25: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(97036, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setEvent(132);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 26: {
                ClockCellWidget clockCellWidget = new ClockCellWidget();
                clockCellWidget.setBitmaps(new int[]{8243, 8244});
                clockCellWidget.setAlignment(2, 0, 0, -1);
                clockCellWidget.setModelID(10);
                InfoAsiaScreenFactory.refWidgets[27] = clockCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget = new ChoiceImageCellWidget();
                choiceImageCellWidget.setMulticolorBitmaps(new int[][]{{8041, 8332, 8333, 8334, 8335, 8336, 8337}, {8041, 8042, 8043, 8044, 8045, 8046, 8047}});
                choiceImageCellWidget.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget.setModelID(30235);
                InfoAsiaScreenFactory.refWidgets[28] = choiceImageCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget10 = new ChoiceImageCellWidget();
                choiceImageCellWidget10.setBitmaps(new int[]{8041, 8338, 8339, 8340, 8341, 8342, 8343});
                choiceImageCellWidget10.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget10.setModelID(110072);
                InfoAsiaScreenFactory.refWidgets[29] = choiceImageCellWidget10;
                ChoiceImageCellWidget choiceImageCellWidget11 = new ChoiceImageCellWidget();
                choiceImageCellWidget11.setBitmaps(new int[]{8041, 8344, 8345});
                choiceImageCellWidget11.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget11.setModelID(30262);
                InfoAsiaScreenFactory.refWidgets[30] = choiceImageCellWidget11;
                ChoiceImageCellWidget choiceImageCellWidget12 = new ChoiceImageCellWidget();
                choiceImageCellWidget12.setBitmaps(new int[]{8041, 8346});
                choiceImageCellWidget12.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget12.setModelID(30181);
                InfoAsiaScreenFactory.refWidgets[31] = choiceImageCellWidget12;
                ChoiceImageCellWidget choiceImageCellWidget13 = new ChoiceImageCellWidget();
                choiceImageCellWidget13.setBitmaps(new int[]{8041, 8347, 8348, 8349, 8350});
                choiceImageCellWidget13.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget13.setModelID(30208);
                InfoAsiaScreenFactory.refWidgets[32] = choiceImageCellWidget13;
                ChoiceImageCellWidget choiceImageCellWidget14 = new ChoiceImageCellWidget();
                choiceImageCellWidget14.setBitmaps(new int[]{8041, 8351, 8352});
                choiceImageCellWidget14.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget14.setModelID(30291);
                InfoAsiaScreenFactory.refWidgets[33] = choiceImageCellWidget14;
                ChoiceImageCellWidget choiceImageCellWidget15 = new ChoiceImageCellWidget();
                choiceImageCellWidget15.setBitmaps(new int[]{8041, 8353});
                choiceImageCellWidget15.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget15.setModelID(100017);
                InfoAsiaScreenFactory.refWidgets[34] = choiceImageCellWidget15;
                LabelCellWidget labelCellWidget = new LabelCellWidget();
                labelCellWidget.setAlignment(2, 0, 0, -1);
                labelCellWidget.setFonts(FontFactory.getFonts(3));
                labelCellWidget.setModelID(73);
                InfoAsiaScreenFactory.refWidgets[35] = labelCellWidget;
                ChoiceLabelCellWidget choiceLabelCellWidget = new ChoiceLabelCellWidget();
                choiceLabelCellWidget.setContent(new int[]{97005, 97006, 97007});
                choiceLabelCellWidget.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget.setFonts(FontFactory.getFonts(3));
                choiceLabelCellWidget.setModelID(69);
                choiceLabelCellWidget.setReplacementIDs(new int[]{68});
                InfoAsiaScreenFactory.refWidgets[36] = choiceLabelCellWidget;
                ImageCellWidget imageCellWidget = new ImageCellWidget();
                imageCellWidget.setAlignment(2, 0, 0, -1);
                imageCellWidget.setBitmaps(new int[]{8066, 8567});
                LabelCellWidget labelCellWidget3 = new LabelCellWidget();
                labelCellWidget3.setTextId(97008);
                labelCellWidget3.setAlignment(2, 0, 0, -1);
                labelCellWidget3.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                labelCellWidget3.setFonts(FontFactory.getFonts(3));
                ChoiceImageCellWidget choiceImageCellWidget16 = new ChoiceImageCellWidget();
                choiceImageCellWidget16.setBitmaps(new int[]{8064, 8064, 8064, 8064, 8065, 8065, 8065, 8065});
                choiceImageCellWidget16.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget16.setModelID(48);
                InfoAsiaScreenFactory.refWidgets[37] = choiceImageCellWidget16;
                ChoiceLabelCellWidget choiceLabelCellWidget3 = new ChoiceLabelCellWidget();
                choiceLabelCellWidget3.setContent(new int[]{97005, 97009, 97005, 97010, 97005, 97005, 97005});
                choiceLabelCellWidget3.setAlignment(2, 0, 0, -1);
                choiceLabelCellWidget3.setPaints(InfoAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget3.setFonts(FontFactory.getFonts(2));
                choiceLabelCellWidget3.setModelID(48);
                InfoAsiaScreenFactory.refWidgets[38] = choiceLabelCellWidget3;
                TemperatureCellWidget temperatureCellWidget = new TemperatureCellWidget();
                temperatureCellWidget.setAlignment(2, 0, 0, -1);
                temperatureCellWidget.setModelID(85);
                InfoAsiaScreenFactory.refWidgets[39] = temperatureCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget17 = new ChoiceImageCellWidget();
                choiceImageCellWidget17.setBitmaps(new int[]{8041, 8557, 8558});
                choiceImageCellWidget17.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget17.setModelID(80794);
                InfoAsiaScreenFactory.refWidgets[40] = choiceImageCellWidget17;
                StatusBarWidgetEvolution statusBarWidgetEvolution = new StatusBarWidgetEvolution(209, 422, 382, 33);
                statusBarWidgetEvolution.setBitmaps(new int[]{8037, 8331});
                statusBarWidgetEvolution.setSDSHelpTextIDs(new int[]{97003, 97004});
                statusBarWidgetEvolution.setAnimated(false);
                statusBarWidgetEvolution.setPaints(InfoAsiaScreenFactory.getPaintArray(2));
                statusBarWidgetEvolution.setFonts(FontFactory.getFonts(2));
                statusBarWidgetEvolution.add(clockCellWidget, 1);
                statusBarWidgetEvolution.add(choiceImageCellWidget, 2);
                statusBarWidgetEvolution.add(choiceImageCellWidget10, 3);
                statusBarWidgetEvolution.add(choiceImageCellWidget11, 4);
                statusBarWidgetEvolution.add(choiceImageCellWidget12, 9);
                statusBarWidgetEvolution.add(choiceImageCellWidget13, 10);
                statusBarWidgetEvolution.add(choiceImageCellWidget14, 6);
                statusBarWidgetEvolution.add(choiceImageCellWidget15, 5);
                statusBarWidgetEvolution.add(labelCellWidget, 30);
                statusBarWidgetEvolution.add(choiceLabelCellWidget, 16);
                statusBarWidgetEvolution.add(imageCellWidget, 15);
                statusBarWidgetEvolution.add(labelCellWidget3, 17);
                statusBarWidgetEvolution.add(choiceImageCellWidget16, 11);
                statusBarWidgetEvolution.add(choiceLabelCellWidget3, 12);
                statusBarWidgetEvolution.add(temperatureCellWidget, 14);
                statusBarWidgetEvolution.add(choiceImageCellWidget17, 19);
                abstractWidget = statusBarWidgetEvolution;
                break;
            }
            case 41: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNW(new int[]{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 42: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSW(new int[]{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 43: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSE(new int[]{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 44: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNE(new int[]{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 45: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(97019, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 46: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(97127, InfoAsiaScreenFactory.getPaintArray(5));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 47: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 48: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 49: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            default: {
                Framework.getLogChannel("ScreenFactory").log(10000, "Invalid reference widget id " + n + ".");
            }
        }
        InfoAsiaScreenFactory.refWidgets[n] = abstractWidget;
        return abstractWidget;
    }
    private static boolean evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoEtcMainMenuScreenUsedHistoryDisableCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80711)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoInitScreenSkSWLabelOnlyVisibleInJapanCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(79)).getStatus() == 0 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(61)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(79)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenVicsEnmDisableCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80726)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsMainScreenScSettingDisableCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80727)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoSetupVicsStationFreqScreenSelectPrefectureGrayoutIfStationSelectionIsAutoCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80749)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsBeaconFigureInformationMainScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80929)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80929)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsBeaconFigureInformationMainScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80929)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80929)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsBeaconTextInformationMainScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80930)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80930)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsBeaconTextInformationMainScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80930)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80930)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsEmergencyInformationScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80931)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80931)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsEmergencyInformationScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80931)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80931)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80925)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80925)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmFigureInformationMainScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80925)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80925)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmTextInformationMainScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80935)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80935)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsFmTextInformationMainScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80935)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80935)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(64)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80467)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80468)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenFmFigureInformationDisabledCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80732)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenFmTextInformationDisabledCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80733)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenBeaconFigureInformationDisabledCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80734)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenBeaconTextInformationDisabledCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80735)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpInfoVicsMainMenuScreenEmergencyEventDisabledCondition() {
        try {
            return ((ButtonModel)InfoAsiaScreenFactory.getModel(80736)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgAnnouncementMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnListScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80932)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80932)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnListScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80932)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80932)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconFigureOnMapScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnListScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80933)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80933)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnListScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80933)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80933)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsBeaconTextOnMapScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarScrollDisableCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyIconOnMapScreenSideBarScrollDisableCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnListScreenScrollDownImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80934)).getValue() == 1 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80934)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnListScreenScrollUpImageVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80934)).getValue() == 2 || ((ChoiceModel)InfoAsiaScreenFactory.getModel(80934)).getValue() == 3;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)InfoAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpIntVicsEmergencyTextOnMapScreenSideBarScrollDisableCondition() {
        try {
            return ((RangeModel)InfoAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    public void executeCondition(int n, int n2, HMIView[] hMIViewArray) {
        switch (n2) {
            case 90070: {
                this.executeConditioncnInfoActiveRgScreen(n, hMIViewArray);
                break;
            }
            case 90071: {
                this.executeConditioncnInfoNoRgScreen(n, hMIViewArray);
                break;
            }
            case 90072: {
                this.executeConditioncnInfoSetupMainScreen(n, hMIViewArray);
                break;
            }
            case 90074: {
                this.executeConditioncnInfoTrafficMessagesScreen(n, hMIViewArray);
                break;
            }
            case 90073: {
                this.executeConditioncnInfoTrafficNoMessagesScreen(n, hMIViewArray);
                break;
            }
            case 90075: {
                this.executeConditioncnInfoTrafficSourceRdsScreen(n, hMIViewArray);
                break;
            }
            case 90001: {
                this.executeConditionjpInfoErrorScreen(n, hMIViewArray);
                break;
            }
            case 90032: {
                this.executeConditionjpInfoEtcDetailsIdentificationNumberScreen(n, hMIViewArray);
                break;
            }
            case 90031: {
                this.executeConditionjpInfoEtcDetailsManufacturerScreen(n, hMIViewArray);
                break;
            }
            case 90033: {
                this.executeConditionjpInfoEtcDetailsRegisteredModelScreen(n, hMIViewArray);
                break;
            }
            case 90034: {
                this.executeConditionjpInfoEtcDetailsSerialProductionNumberScreen(n, hMIViewArray);
                break;
            }
            case 90030: {
                this.executeConditionjpInfoEtcDetailsTypeApprovalModelScreen(n, hMIViewArray);
                break;
            }
            case 90039: {
                this.executeConditionjpInfoEtcHistoryDetailsScreen(n, hMIViewArray);
                break;
            }
            case 90038: {
                this.executeConditionjpInfoEtcHistoryListScreen(n, hMIViewArray);
                break;
            }
            case 90035: {
                this.executeConditionjpInfoEtcMainMenuScreen(n, hMIViewArray);
                break;
            }
            case 90029: {
                this.executeConditionjpInfoEtcSetupInfoListScreen(n, hMIViewArray);
                break;
            }
            case 90069: {
                this.executeConditionjpInfoInitScreen(n, hMIViewArray);
                break;
            }
            case 90036: {
                this.executeConditionjpInfoSetupEtcMainScreen(n, hMIViewArray);
                break;
            }
            case 90065: {
                this.executeConditionjpInfoSetupMainScreen(n, hMIViewArray);
                break;
            }
            case 90004: {
                this.executeConditionjpInfoSetupVicsMainScreen(n, hMIViewArray);
                break;
            }
            case 90043: {
                this.executeConditionjpInfoSetupVicsPrefectureListScreen(n, hMIViewArray);
                break;
            }
            case 90040: {
                this.executeConditionjpInfoSetupVicsShortcutCompleteScreen(n, hMIViewArray);
                break;
            }
            case 90005: {
                this.executeConditionjpInfoSetupVicsShortcutMenuScreen(n, hMIViewArray);
                break;
            }
            case 90046: {
                this.executeConditionjpInfoSetupVicsStationFreqScreen(n, hMIViewArray);
                break;
            }
            case 90037: {
                this.executeConditionjpInfoTiMenuScreen(n, hMIViewArray);
                break;
            }
            case 90047: {
                this.executeConditionjpInfoVicsBeaconFigureInformationMainScreen(n, hMIViewArray);
                break;
            }
            case 90048: {
                this.executeConditionjpInfoVicsBeaconTextInformationMainScreen(n, hMIViewArray);
                break;
            }
            case 90049: {
                this.executeConditionjpInfoVicsEmergencyInformationScreen(n, hMIViewArray);
                break;
            }
            case 90041: {
                this.executeConditionjpInfoVicsFmFigureInformationMainScreen(n, hMIViewArray);
                break;
            }
            case 90042: {
                this.executeConditionjpInfoVicsFmFigureMenuScreen(n, hMIViewArray);
                break;
            }
            case 90050: {
                this.executeConditionjpInfoVicsFmTextInformationMainScreen(n, hMIViewArray);
                break;
            }
            case 90051: {
                this.executeConditionjpInfoVicsFmTextMenuScreen(n, hMIViewArray);
                break;
            }
            case 90002: {
                this.executeConditionjpInfoVicsMainMenuScreen(n, hMIViewArray);
                break;
            }
            case 90003: {
                this.executeConditionjpInfoVicsMainNoDataScreen(n, hMIViewArray);
                break;
            }
            case 90052: {
                this.executeConditionjpIntDrgAnnouncementMapScreen(n, hMIViewArray);
                break;
            }
            case 90053: {
                this.executeConditionjpIntDrgInaccessibleDestinationScreen(n, hMIViewArray);
                break;
            }
            case 90054: {
                this.executeConditionjpIntDrgInaccessibleWaypointScreen(n, hMIViewArray);
                break;
            }
            case 90055: {
                this.executeConditionjpIntDrgRccMapScreen(n, hMIViewArray);
                break;
            }
            case 90007: {
                this.executeConditionjpIntEtcAcconCarderrScreen(n, hMIViewArray);
                break;
            }
            case 90010: {
                this.executeConditionjpIntEtcCardNoinsertScreen(n, hMIViewArray);
                break;
            }
            case 90014: {
                this.executeConditionjpIntEtcErrCardChkScreen(n, hMIViewArray);
                break;
            }
            case 90019: {
                this.executeConditionjpIntEtcErrCardErrScreen(n, hMIViewArray);
                break;
            }
            case 90066: {
                this.executeConditionjpIntEtcErrCardExpiredScreen(n, hMIViewArray);
                break;
            }
            case 90020: {
                this.executeConditionjpIntEtcErrCardNoinsertScreen(n, hMIViewArray);
                break;
            }
            case 90013: {
                this.executeConditionjpIntEtcErrCardReadScreen(n, hMIViewArray);
                break;
            }
            case 90015: {
                this.executeConditionjpIntEtcErrCardWriteScreen(n, hMIViewArray);
                break;
            }
            case 90016: {
                this.executeConditionjpIntEtcErrComScreen(n, hMIViewArray);
                break;
            }
            case 90018: {
                this.executeConditionjpIntEtcErrDsrcerrScreen(n, hMIViewArray);
                break;
            }
            case 90021: {
                this.executeConditionjpIntEtcErrSystemScreen(n, hMIViewArray);
                break;
            }
            case 90017: {
                this.executeConditionjpIntEtcErrUnsetupScreen(n, hMIViewArray);
                break;
            }
            case 90008: {
                this.executeConditionjpIntEtcNocardScreen(n, hMIViewArray);
                break;
            }
            case 90023: {
                this.executeConditionjpIntEtcPassGateLanengScreen(n, hMIViewArray);
                break;
            }
            case 90022: {
                this.executeConditionjpIntEtcPassGateNgScreen(n, hMIViewArray);
                break;
            }
            case 90024: {
                this.executeConditionjpIntEtcPassGateNgCmScreen(n, hMIViewArray);
                break;
            }
            case 90025: {
                this.executeConditionjpIntEtcPassTollScreen(n, hMIViewArray);
                break;
            }
            case 90027: {
                this.executeConditionjpIntEtcPassTollOverScreen(n, hMIViewArray);
                break;
            }
            case 90026: {
                this.executeConditionjpIntEtcPassTollRefundScreen(n, hMIViewArray);
                break;
            }
            case 90028: {
                this.executeConditionjpIntEtcPassTollRefundOverScreen(n, hMIViewArray);
                break;
            }
            case 90011: {
                this.executeConditionjpIntEtcReminderCardNoinsertScreen(n, hMIViewArray);
                break;
            }
            case 90012: {
                this.executeConditionjpIntEtcShutDownStillScreen(n, hMIViewArray);
                break;
            }
            case 90009: {
                this.executeConditionjpIntEtcSyserrScreen(n, hMIViewArray);
                break;
            }
            case 90006: {
                this.executeConditionjpIntHddReadErrScreen(n, hMIViewArray);
                break;
            }
            case 90068: {
                this.executeConditionjpIntHddReadTemperatureErrScreen(n, hMIViewArray);
                break;
            }
            case 90057: {
                this.executeConditionjpIntVicsBeaconFigureOnListScreen(n, hMIViewArray);
                break;
            }
            case 90056: {
                this.executeConditionjpIntVicsBeaconFigureOnMapScreen(n, hMIViewArray);
                break;
            }
            case 90059: {
                this.executeConditionjpIntVicsBeaconTextOnListScreen(n, hMIViewArray);
                break;
            }
            case 90058: {
                this.executeConditionjpIntVicsBeaconTextOnMapScreen(n, hMIViewArray);
                break;
            }
            case 90064: {
                this.executeConditionjpIntVicsEmergencyFigureOnListScreen(n, hMIViewArray);
                break;
            }
            case 90060: {
                this.executeConditionjpIntVicsEmergencyFigureOnMapScreen(n, hMIViewArray);
                break;
            }
            case 90062: {
                this.executeConditionjpIntVicsEmergencyIconOnMapScreen(n, hMIViewArray);
                break;
            }
            case 90063: {
                this.executeConditionjpIntVicsEmergencyTextOnListScreen(n, hMIViewArray);
                break;
            }
            case 90061: {
                this.executeConditionjpIntVicsEmergencyTextOnMapScreen(n, hMIViewArray);
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoActiveRgScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoNoRgScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoSetupMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoTrafficMessagesScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoTrafficNoMessagesScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnInfoTrafficSourceRdsScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoErrorScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcDetailsIdentificationNumberScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcDetailsManufacturerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcDetailsRegisteredModelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcDetailsSerialProductionNumberScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcDetailsTypeApprovalModelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcHistoryDetailsScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcHistoryListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcMainMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80711: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoEtcMainMenuScreenUsedHistoryDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoEtcSetupInfoListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoInitScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((LabelWidget)array[0]).setVisible(evaluateJpInfoInitScreenSkSWLabelOnlyVisibleInJapanCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupEtcMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupVicsMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80726: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateJpInfoSetupVicsMainScreenVicsEnmDisableCondition());
                break;
            }
            case 80727: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoSetupVicsMainScreenScSettingDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupVicsPrefectureListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupVicsShortcutCompleteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupVicsShortcutMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoSetupVicsStationFreqScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpInfoSetupVicsMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpInfoSetupVicsMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpInfoSetupVicsMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80749: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoSetupVicsStationFreqScreenSelectPrefectureGrayoutIfStationSelectionIsAutoCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoTiMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsBeaconFigureInformationMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80929: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpInfoVicsBeaconFigureInformationMainScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpInfoVicsBeaconFigureInformationMainScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsBeaconTextInformationMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80930: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpInfoVicsBeaconTextInformationMainScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpInfoVicsBeaconTextInformationMainScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsEmergencyInformationScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80931: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpInfoVicsEmergencyInformationScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpInfoVicsEmergencyInformationScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsFmFigureInformationMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80925: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsFmFigureMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsFmTextInformationMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80935: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpInfoVicsFmTextInformationMainScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpInfoVicsFmTextInformationMainScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsFmTextMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsMainMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            case 80732: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenFmFigureInformationDisabledCondition());
                break;
            }
            case 80733: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenFmTextInformationDisabledCondition());
                break;
            }
            case 80734: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenBeaconFigureInformationDisabledCondition());
                break;
            }
            case 80735: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenBeaconTextInformationDisabledCondition());
                break;
            }
            case 80736: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenEmergencyEventDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpInfoVicsMainNoDataScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntDrgAnnouncementMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                ((TemperatureCellWidget)array[1]).setVisible(evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                }
                if (evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[3]).setFormat(2);
                }
                if (evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[4]).setFormat(1);
                }
                if (evaluateJpIntDrgAnnouncementMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[5]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntDrgAnnouncementMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntDrgAnnouncementMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntDrgInaccessibleDestinationScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntDrgInaccessibleWaypointScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntDrgRccMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                ((TemperatureCellWidget)array[1]).setVisible(evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                }
                if (evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[3]).setFormat(2);
                }
                if (evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[4]).setFormat(1);
                }
                if (evaluateJpIntDrgRccMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[5]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcAcconCarderrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcCardNoinsertScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardChkScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardErrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardExpiredScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardNoinsertScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardReadScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrCardWriteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrComScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrDsrcerrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrSystemScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcErrUnsetupScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcNocardScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassGateLanengScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassGateNgScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassGateNgCmScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassTollScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassTollOverScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassTollRefundScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcPassTollRefundOverScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcReminderCardNoinsertScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcShutDownStillScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntEtcSyserrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntHddReadErrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntHddReadTemperatureErrScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsBeaconFigureOnListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoVicsFmFigureInformationMainScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80932: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpIntVicsBeaconFigureOnListScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpIntVicsBeaconFigureOnListScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsBeaconFigureOnMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpIntVicsBeaconFigureOnMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsBeaconFigureOnMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsBeaconFigureOnMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpIntVicsBeaconFigureOnMapScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpIntVicsBeaconFigureOnMapScreenMagificationValueShowValueCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsBeaconTextOnListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80933: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpIntVicsBeaconTextOnListScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpIntVicsBeaconTextOnListScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsBeaconTextOnMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpIntVicsBeaconTextOnMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsBeaconTextOnMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsBeaconTextOnMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpIntVicsBeaconTextOnMapScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpIntVicsBeaconTextOnMapScreenMagificationValueShowValueCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsEmergencyFigureOnListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 64: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkNWDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80467: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSEDisableCondition());
                break;
            }
            case 80468: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpInfoVicsMainMenuScreenSkSWDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsEmergencyFigureOnMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                ((TemperatureCellWidget)array[1]).setVisible(evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                }
                if (evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[3]).setFormat(2);
                }
                if (evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[4]).setFormat(1);
                }
                if (evaluateJpIntVicsEmergencyFigureOnMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[5]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80405: {
                ((SideBarRangeActionWidget)array[0]).setEnabled(!evaluateJpIntVicsEmergencyFigureOnMapScreenSideBarScrollDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsEmergencyIconOnMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                ((TemperatureCellWidget)array[1]).setVisible(evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                }
                if (evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[3]).setFormat(2);
                }
                if (evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[4]).setFormat(1);
                }
                if (evaluateJpIntVicsEmergencyIconOnMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[5]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyIconOnMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyIconOnMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80405: {
                ((SideBarRangeActionWidget)array[0]).setEnabled(!evaluateJpIntVicsEmergencyIconOnMapScreenSideBarScrollDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsEmergencyTextOnListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80934: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpIntVicsEmergencyTextOnListScreenScrollDownImageVisibleCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpIntVicsEmergencyTextOnListScreenScrollUpImageVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpIntVicsEmergencyTextOnMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpInfoErrorScreenTemperatureCellTemperatureVisibleCondition());
                ((TemperatureCellWidget)array[1]).setVisible(evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpInfoErrorScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                }
                if (evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[3]).setFormat(2);
                }
                if (evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[4]).setFormat(1);
                }
                if (evaluateJpIntVicsEmergencyTextOnMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[5]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyTextOnMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpIntVicsEmergencyTextOnMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80405: {
                ((SideBarRangeActionWidget)array[0]).setEnabled(!evaluateJpIntVicsEmergencyTextOnMapScreenSideBarScrollDisableCondition());
                break;
            }
            default:
        }
    }
    static {
        refWidgets = new AbstractWidget[50];
    }
}
