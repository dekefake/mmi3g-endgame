/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.hmi.evolution;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.model.ButtonModel;
import de.audi.atip.hmi.model.ChoiceModel;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.model.LabelModel;
import de.audi.atip.hmi.model.RangeModel;
import de.audi.atip.hmi.model.TextfieldModel;
import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.atip.hmi.view.HMIView;
import de.audi.atip.hmi.view.Screen;
import de.audi.atip.sysapp.SysConst;
import de.audi.tghu.fwhmi.HMITerminalRegistry;
import de.audi.tghu.hmi.view.ATIPFont;
import de.audi.tghu.hmi.view.AbstractWidget;
import de.audi.tghu.hmi.view.ActionWidget;
import de.audi.tghu.hmi.view.CheckBoxWidget;
import de.audi.tghu.hmi.view.ChoiceImageCellWidget;
import de.audi.tghu.hmi.view.ChoiceLabelCellWidget;
import de.audi.tghu.hmi.view.ClockCellWidget;
import de.audi.tghu.hmi.view.ComboBoxWidget;
import de.audi.tghu.hmi.view.DecoratorWidget;
import de.audi.tghu.hmi.view.FontLoader;
import de.audi.tghu.hmi.view.GroupWidgetMenuItem;
import de.audi.tghu.hmi.view.HMITerminalImpl;
import de.audi.tghu.hmi.view.ImageCellWidget;
import de.audi.tghu.hmi.view.LabelCellWidget;
import de.audi.tghu.hmi.view.LabelWidget;
import de.audi.tghu.hmi.view.MultilineLabelWidget;
import de.audi.tghu.hmi.view.RotaryActionWidget;
import de.audi.tghu.hmi.view.ScreenWidget;
import de.audi.tghu.hmi.view.SideBarChoiceWidgetAsia;
import de.audi.tghu.hmi.view.SideBarLeftWidget;
import de.audi.tghu.hmi.view.SideBarRangeActionWidget;
import de.audi.tghu.hmi.view.SubmenuCheckBoxWidget;
import de.audi.tghu.hmi.view.SubmenuWidget;
import de.audi.tghu.hmi.view.TemperatureCellWidget;
import de.audi.tghu.hmi.view.evolution.CommonWidgetTemplatesEvolution;
import de.audi.tghu.hmi.view.evolution.RotaryWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SideBarMagnificationWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SideBarMenuWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SideBarOrientationWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.SoftKeyWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.StatusBarWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.TextfieldWidgetEvolution;
import de.audi.tghu.hmi.view.evolution.TopBarWidgetEvolution;
import de.audi.tghu.navasia.hmi.evolution.FontFactory;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag1;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag10;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag11;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag12;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag13;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag2;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag3;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag4;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag5;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag6;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag7;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag8;
import de.audi.tghu.navasia.hmi.evolution.NavAsiaScreenBag9;
import fi.hybrid.a2dg.SolidPaint;
import java.util.NoSuchElementException;
public class NavAsiaScreenFactory
extends AbstractScreenFactory {
    static SolidPaint[] paints = new SolidPaint[8];
    static SolidPaint[][] paintArrays = new SolidPaint[10][];
    private static HMIService hmiService;
    private static final int SIZE = 342;
    public static AbstractWidget[] refWidgets;
    private static final int MODULE_ID = 8;
    private static NavAsiaScreenFactory screenFactory;
    private static SolidPaint getPaint(int n) {
        if (paints[n] != null) {
            return paints[n];
        }
        switch (n) {
            case 0: {
                NavAsiaScreenFactory.paints[0] = new SolidPaint(-16777216);
                break;
            }
            case 1: {
                NavAsiaScreenFactory.paints[1] = new SolidPaint(-13657089);
                break;
            }
            case 2: {
                NavAsiaScreenFactory.paints[2] = new SolidPaint(-8355712);
                break;
            }
            case 3: {
                NavAsiaScreenFactory.paints[3] = new SolidPaint(-1);
                break;
            }
            case 4: {
                NavAsiaScreenFactory.paints[4] = new SolidPaint(-15532544);
                break;
            }
            case 5: {
                NavAsiaScreenFactory.paints[5] = new SolidPaint(-9004872);
                break;
            }
            case 6: {
                NavAsiaScreenFactory.paints[6] = new SolidPaint(-11513776);
                break;
            }
            case 7: {
                NavAsiaScreenFactory.paints[7] = new SolidPaint(-9006489);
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
                NavAsiaScreenFactory.paintArrays[0] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(1), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3), NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(4), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 1: {
                NavAsiaScreenFactory.paintArrays[1] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(5), NavAsiaScreenFactory.getPaint(6), NavAsiaScreenFactory.getPaint(1)};
                break;
            }
            case 2: {
                NavAsiaScreenFactory.paintArrays[2] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(5), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3), NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(7), NavAsiaScreenFactory.getPaint(6), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 3: {
                NavAsiaScreenFactory.paintArrays[3] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 4: {
                NavAsiaScreenFactory.paintArrays[4] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(1), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 5: {
                NavAsiaScreenFactory.paintArrays[5] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(3), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 6: {
                NavAsiaScreenFactory.paintArrays[6] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(1), NavAsiaScreenFactory.getPaint(6), NavAsiaScreenFactory.getPaint(3)};
                break;
            }
            case 7: {
                NavAsiaScreenFactory.paintArrays[7] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(6), NavAsiaScreenFactory.getPaint(6), NavAsiaScreenFactory.getPaint(1)};
                break;
            }
            case 8: {
                NavAsiaScreenFactory.paintArrays[8] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(5), NavAsiaScreenFactory.getPaint(5), NavAsiaScreenFactory.getPaint(5)};
                break;
            }
            case 9: {
                NavAsiaScreenFactory.paintArrays[9] = new SolidPaint[]{NavAsiaScreenFactory.getPaint(0), NavAsiaScreenFactory.getPaint(1), NavAsiaScreenFactory.getPaint(2), NavAsiaScreenFactory.getPaint(1)};
                break;
            }
            default: {
                Framework.getLogChannel("ScreenFactory").log(10000, "Invalid paint array id " + n + ".");
            }
        }
        return paintArrays[n];
    }
    private NavAsiaScreenFactory() {
        super(8, 342);
    }
    public static NavAsiaScreenFactory getInstance() {
        if (screenFactory == null) {
            screenFactory = new NavAsiaScreenFactory();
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
        return "HMINavAsiaEvolution";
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
            case 80001: {
                return NavAsiaScreenBag1.jpNavDestFormPrototype(this);
            }
            case 80002: {
                return NavAsiaScreenBag1.jpNavDestEditCountry(this);
            }
            case 80004: {
                return NavAsiaScreenBag1.jpNavDestSelCity(this);
            }
            case 80005: {
                return NavAsiaScreenBag1.jpNavDestCityFollowUp(this);
            }
            case 80007: {
                return NavAsiaScreenBag1.jpNavDestSelStreetAfterCity(this);
            }
            case 80008: {
                return NavAsiaScreenBag1.jpNavDestStreetFollowupAfterCity(this);
            }
            case 80010: {
                return NavAsiaScreenBag1.jpNavDestSelHousenumber(this);
            }
            case 80011: {
                return NavAsiaScreenBag1.jpNavMapFullscreen(this);
            }
            case 80013: {
                return NavAsiaScreenBag1.jpNavError(this);
            }
            case 80014: {
                return NavAsiaScreenBag1.jpNavDestTelephoneInput(this);
            }
            case 80012: {
                return NavAsiaScreenBag1.jpNavInit(this);
            }
            case 80015: {
                return NavAsiaScreenBag1.jpNavDestForm(this);
            }
            case 80016: {
                return NavAsiaScreenBag1.jpDestTelephoneNoList(this);
            }
            case 80017: {
                return NavAsiaScreenBag1.jpNavConfirmPointMap(this);
            }
            case 80018: {
                return NavAsiaScreenBag1.jpNavDestTelephoneList(this);
            }
            case 80019: {
                return NavAsiaScreenBag1.jpNavDestPOISpellerInput(this);
            }
            case 80020: {
                return NavAsiaScreenBag1.jpNavDestPOISpellerList(this);
            }
            case 80022: {
                return NavAsiaScreenBag1.jpNavConfirmOverScaleCaution(this);
            }
            case 80023: {
                return NavAsiaScreenBag1.jpNavEditPrefectureListUnique(this);
            }
            case 80024: {
                return NavAsiaScreenBag1.jpNavDestEditAddressSpeller(this);
            }
            case 80027: {
                return NavAsiaScreenBag1.jpNavDestEditMapCodeSpeller(this);
            }
            case 80028: {
                return NavAsiaScreenBag1.jpNavEditWardList(this);
            }
            case 80029: {
                return NavAsiaScreenBag1.jpNavEditWardListUnique(this);
            }
            case 80030: {
                return NavAsiaScreenBag1.jpNavEditPlaceNameList(this);
            }
            case 80031: {
                return NavAsiaScreenBag2.jpNavEditPlaceNameListUnique(this);
            }
            case 80032: {
                return NavAsiaScreenBag2.jpNavEditChomeSubList(this);
            }
            case 80033: {
                return NavAsiaScreenBag2.jpNavEditChomeSubListUnique(this);
            }
            case 80034: {
                return NavAsiaScreenBag2.jpNavEditCitySelectPrefecture(this);
            }
            case 80035: {
                return NavAsiaScreenBag2.jpNavEditCityList(this);
            }
            case 80036: {
                return NavAsiaScreenBag2.jpNavEditCityListUnique(this);
            }
            case 80037: {
                return NavAsiaScreenBag2.jpNavDestPostalCodeInput(this);
            }
            case 80038: {
                return NavAsiaScreenBag2.jpNavDestPostalCodeList(this);
            }
            case 80040: {
                return NavAsiaScreenBag2.jpNavEditPrefectureList(this);
            }
            case 80041: {
                return NavAsiaScreenBag2.jpNavDestFormAddress(this);
            }
            case 80042: {
                return NavAsiaScreenBag2.cnNavDestFormAddressHouseNo(this);
            }
            case 80043: {
                return NavAsiaScreenBag2.cnNavEditCityList(this);
            }
            case 80044: {
                return NavAsiaScreenBag2.cnNavEditCityListUnique(this);
            }
            case 80045: {
                return NavAsiaScreenBag2.cnNavDestFormAddressIntersection(this);
            }
            case 80046: {
                return NavAsiaScreenBag2.cnNavEditProvinceList(this);
            }
            case 80047: {
                return NavAsiaScreenBag2.cnNavEditProvinceListUnique(this);
            }
            case 80048: {
                return NavAsiaScreenBag2.cnNavEditCitySelectProvince(this);
            }
            case 80049: {
                return NavAsiaScreenBag2.cnNavDestZipCodeInput(this);
            }
            case 80050: {
                return NavAsiaScreenBag2.cnNavDestZipCodeList(this);
            }
            case 80051: {
                return NavAsiaScreenBag2.cnNavEditDistrictList(this);
            }
            case 80052: {
                return NavAsiaScreenBag2.cnNavEditDistrictListUnique(this);
            }
            case 80053: {
                return NavAsiaScreenBag2.cnNavEditStreetList(this);
            }
            case 80054: {
                return NavAsiaScreenBag2.cnNavEditStreetListUnique(this);
            }
            case 80055: {
                return NavAsiaScreenBag2.cnNavEditNumIntersectionSelect(this);
            }
            case 80056: {
                return NavAsiaScreenBag3.jpNavEditAddressChomeSubSpeller(this);
            }
            case 80057: {
                return NavAsiaScreenBag3.cnNavDestForm(this);
            }
            case 80058: {
                return NavAsiaScreenBag3.jpNavEditBlocknumberList(this);
            }
            case 80059: {
                return NavAsiaScreenBag3.jpNavEditHouseNumberList(this);
            }
            case 80060: {
                return NavAsiaScreenBag3.jpNavEditHouseNumberListUnique(this);
            }
            case 80061: {
                return NavAsiaScreenBag3.jpNavEditAddressHouseSpeller(this);
            }
            case 80063: {
                return NavAsiaScreenBag3.cnNavEditDistrictStreetSelect(this);
            }
            case 80064: {
                return NavAsiaScreenBag3.jpNavConfirmCheckDestMotorway(this);
            }
            case 80065: {
                return NavAsiaScreenBag3.jpNavConfirmCheckDestToll(this);
            }
            case 80066: {
                return NavAsiaScreenBag3.jpNavConfirmCheckDestFerry(this);
            }
            case 80067: {
                return NavAsiaScreenBag3.jpNavConfirmCheckDestTunnel(this);
            }
            case 80068: {
                return NavAsiaScreenBag3.jpNavRgSearchingWait(this);
            }
            case 80069: {
                return NavAsiaScreenBag3.jpNavRgMapDestRoute(this);
            }
            case 80070: {
                return NavAsiaScreenBag3.jpNavRgMapWPRoute(this);
            }
            case 80071: {
                return NavAsiaScreenBag3.jpNavRgConfirm(this);
            }
            case 80072: {
                return NavAsiaScreenBag3.cnNavDestEditAddressSpeller(this);
            }
            case 80073: {
                return NavAsiaScreenBag3.cnNavRgConfirm(this);
            }
            case 80074: {
                return NavAsiaScreenBag3.jpNavRgConfirmModeSelect(this);
            }
            case 80075: {
                return NavAsiaScreenBag3.jpNavRouteICDesignationMenu(this);
            }
            case 80076: {
                return NavAsiaScreenBag3.jpNavRouteICMultiEntrance(this);
            }
            case 80077: {
                return NavAsiaScreenBag3.jpNavRouteICMultiExit(this);
            }
            case 80078: {
                return NavAsiaScreenBag3.jpNavRouteICTimeRestricted(this);
            }
            case 80079: {
                return NavAsiaScreenBag3.cnNavDestPOISpellerInput(this);
            }
            case 80080: {
                return NavAsiaScreenBag3.cnNavDestTelephoneInput(this);
            }
            case 80081: {
                return NavAsiaScreenBag4.cnNavEditAddressHouseSpeller(this);
            }
            case 80082: {
                return NavAsiaScreenBag4.jpNavRouteICDesignationMap(this);
            }
            case 80083: {
                return NavAsiaScreenBag4.jpNavRouteICChoice(this);
            }
            case 80084: {
                return NavAsiaScreenBag4.jpNavMapFullScreenNormal(this);
            }
            case 80085: {
                return NavAsiaScreenBag4.jpNavMapFullScreenSplit(this);
            }
            case 80086: {
                return NavAsiaScreenBag4.jpNavMapParkingMode(this);
            }
            case 80087: {
                return NavAsiaScreenBag4.jpNavRgNotSuccessFar(this);
            }
            case 80088: {
                return NavAsiaScreenBag4.jpNavRgNotSuccess(this);
            }
            case 80089: {
                return NavAsiaScreenBag4.jpNavRgAddOrderSet(this);
            }
            case 80090: {
                return NavAsiaScreenBag4.jpNavRgAddDestFull(this);
            }
            case 80091: {
                return NavAsiaScreenBag4.jpNavRgDestFullDelete(this);
            }
            case 80092: {
                return NavAsiaScreenBag4.jpNavRpMain(this);
            }
            case 80093: {
                return NavAsiaScreenBag4.jpNavRpManageRouteList(this);
            }
            case 80094: {
                return NavAsiaScreenBag4.jpNavRpManageRouteDest(this);
            }
            case 80095: {
                return NavAsiaScreenBag4.jpNavRpManageMove(this);
            }
            case 80096: {
                return NavAsiaScreenBag4.jpNavRpManageDelete(this);
            }
            case 80097: {
                return NavAsiaScreenBag4.jpNavRpCalcListEmpty(this);
            }
            case 80098: {
                return NavAsiaScreenBag4.jpNavRpCalcListComplete(this);
            }
            case 80099: {
                return NavAsiaScreenBag4.jpNavDestPOIModeList(this);
            }
            case 80100: {
                return NavAsiaScreenBag4.jpNavDestLocalPOISelectMain(this);
            }
            case 80101: {
                return NavAsiaScreenBag4.jpNavDestLocalPOISelectGenreMiddle(this);
            }
            case 80102: {
                return NavAsiaScreenBag4.jpNavDestLocalPOISelectGenreLow(this);
            }
            case 80103: {
                return NavAsiaScreenBag4.jpNavDestLocalPOINoneAlongTheRoute(this);
            }
            case 80104: {
                return NavAsiaScreenBag4.jpNavDestLocalPOINoParkingFilterVicinity(this);
            }
            case 80105: {
                return NavAsiaScreenBag5.jpNavDestPOIModeLocalDestList(this);
            }
            case 80106: {
                return NavAsiaScreenBag5.jpNavMapNormalZoom(this);
            }
            case 80107: {
                return NavAsiaScreenBag5.jpNavMapSplitZoom(this);
            }
            case 80108: {
                return NavAsiaScreenBag5.jpNavDestSyllabaryMain(this);
            }
            case 80109: {
                return NavAsiaScreenBag5.jpNavDestSyllabaryAreaPref(this);
            }
            case 80110: {
                return NavAsiaScreenBag5.jpNavDestSyllabaryAreaPrefList(this);
            }
            case 80111: {
                return NavAsiaScreenBag5.jpNavDestSyllabaryAreaCity(this);
            }
            case 80112: {
                return NavAsiaScreenBag5.jpNavDestSyllabaryAreaCityList(this);
            }
            case 80113: {
                return NavAsiaScreenBag5.jpNavDestTopPOISel(this);
            }
            case 80114: {
                return NavAsiaScreenBag5.jpNavDetailBuildingMain(this);
            }
            case 80115: {
                return NavAsiaScreenBag5.jpNavDetailBuildingList(this);
            }
            case 80116: {
                return NavAsiaScreenBag5.jpNavDetailBuildingSpeller(this);
            }
            case 80117: {
                return NavAsiaScreenBag5.cnNavDestNameMain(this);
            }
            case 80118: {
                return NavAsiaScreenBag5.cnNavDestPinyinAreaProvince(this);
            }
            case 80119: {
                return NavAsiaScreenBag5.cnNavDestPinyinAreaProvinceList(this);
            }
            case 80120: {
                return NavAsiaScreenBag5.cnNavDestPinyinAreaCity(this);
            }
            case 80121: {
                return NavAsiaScreenBag5.cnNavDestPinyinAreaCityList(this);
            }
            case 80122: {
                return NavAsiaScreenBag5.cnNavDestPinyinGenreMain(this);
            }
            case 80123: {
                return NavAsiaScreenBag5.cnNavDestPinyinGenreMiddle(this);
            }
            case 80124: {
                return NavAsiaScreenBag5.cnNavDestPinyinGenreLow(this);
            }
            case 80125: {
                return NavAsiaScreenBag5.cnNavDestPinyinFacilityList(this);
            }
            case 80126: {
                return NavAsiaScreenBag5.jpNavDetailsInfoMempoint(this);
            }
            case 80127: {
                return NavAsiaScreenBag5.cnNavDetailsInfoPOI(this);
            }
            case 80128: {
                return NavAsiaScreenBag5.jpNavDetailsInfoPOI(this);
            }
            case 80129: {
                return NavAsiaScreenBag6.cnNavRPRouteOpt(this);
            }
            case 80130: {
                return NavAsiaScreenBag6.jpNavRPRouteOpt(this);
            }
            case 80137: {
                return NavAsiaScreenBag6.jpNavSetupMain(this);
            }
            case 80138: {
                return NavAsiaScreenBag6.cnNavSetupMain(this);
            }
            case 80131: {
                return NavAsiaScreenBag6.cnNavSetupPresentationModeSel(this);
            }
            case 80132: {
                return NavAsiaScreenBag6.jpNavSetupPresentationModeSel(this);
            }
            case 80133: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryGenreMain(this);
            }
            case 80134: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryGenreMiddle(this);
            }
            case 80135: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryGenreLow(this);
            }
            case 80136: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryFacilityList(this);
            }
            case 80139: {
                return NavAsiaScreenBag6.jpNavDetailsCoopParking(this);
            }
            case 80140: {
                return NavAsiaScreenBag6.jpNavDetailsParkingMap(this);
            }
            case 80141: {
                return NavAsiaScreenBag6.jpNavSetupPOIIconOnMapSelClass(this);
            }
            case 80142: {
                return NavAsiaScreenBag6.jpNavSetupPOIIconOnMapSelCategories(this);
            }
            case 80143: {
                return NavAsiaScreenBag6.jpNavSetupPOIIconOnMapSelPOI(this);
            }
            case 80146: {
                return NavAsiaScreenBag6.cnNavEditHouseNumberList(this);
            }
            case 80147: {
                return NavAsiaScreenBag6.cnNavEditHouseNumberListUnique(this);
            }
            case 80148: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryNameSpeller(this);
            }
            case 80149: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryFacilitySameName(this);
            }
            case 80150: {
                return NavAsiaScreenBag6.jpNavDestSyllabaryFacilityChain(this);
            }
            case 80151: {
                return NavAsiaScreenBag6.cnNavEditIntersectionList(this);
            }
            case 80152: {
                return NavAsiaScreenBag6.cnNavEditIntersectionListUnique(this);
            }
            case 80153: {
                return NavAsiaScreenBag6.jpNavSetupMapSidemenu(this);
            }
            case 80154: {
                return NavAsiaScreenBag6.jpNavSetupMapDirection(this);
            }
            case 80155: {
                return NavAsiaScreenBag7.jpDestLocalPOIOrderList(this);
            }
            case 80156: {
                return NavAsiaScreenBag7.cnNavDestPinyinNameSpeller(this);
            }
            case 80157: {
                return NavAsiaScreenBag7.jpNavMapGuidanceRouteInfoReady(this);
            }
            case 80158: {
                return NavAsiaScreenBag7.jpNavMapGuidanceRouteInfoCalculating(this);
            }
            case 80159: {
                return NavAsiaScreenBag7.cnNavMapGuidanceRouteInfoCalculating(this);
            }
            case 80160: {
                return NavAsiaScreenBag7.cnNavMapGuidanceRouteInfoReady(this);
            }
            case 80161: {
                return NavAsiaScreenBag7.jpNavMapGuidanceJunctionNormal(this);
            }
            case 80164: {
                return NavAsiaScreenBag7.cnNavMapGuidanceJunctionNormal(this);
            }
            case 80165: {
                return NavAsiaScreenBag7.cnNavMapGuidanceJunction3dPattern(this);
            }
            case 80167: {
                return NavAsiaScreenBag7.jpNavMapGuidanceKanbanGuide(this);
            }
            case 80168: {
                return NavAsiaScreenBag7.cnNavMapGuidanceJunctionMotorway(this);
            }
            case 80169: {
                return NavAsiaScreenBag7.cnNavMapGuidanceKanbanGuide(this);
            }
            case 80170: {
                return NavAsiaScreenBag7.cnNavMapGuidanceScreenNormal(this);
            }
            case 80171: {
                return NavAsiaScreenBag7.cnNavMapGuidanceScreenSplit(this);
            }
            case 80172: {
                return NavAsiaScreenBag7.jpNavMapGuidanceScreenNormal(this);
            }
            case 80173: {
                return NavAsiaScreenBag7.jpNavMapGuidanceScreenSplit(this);
            }
            case 80174: {
                return NavAsiaScreenBag7.jpNavMapGuidanceOffRouteNormal(this);
            }
            case 80175: {
                return NavAsiaScreenBag7.jpNavMapGuidanceOffRouteSplit(this);
            }
            case 80176: {
                return NavAsiaScreenBag7.cnNavMapGuidanceOffRouteNormal(this);
            }
            case 80177: {
                return NavAsiaScreenBag7.cnNavMapGuidanceOffRouteSplit(this);
            }
            case 80179: {
                return NavAsiaScreenBag7.jpNavMapCrosshairInactiveNormal(this);
            }
            case 80181: {
                return NavAsiaScreenBag7.jpNavMapCrosshairActiveNormal(this);
            }
            case 80190: {
                return NavAsiaScreenBag7.cnNavMapCrosshairInactiveNormal(this);
            }
            case 80192: {
                return NavAsiaScreenBag7.cnNavMapCrosshairActiveNormal(this);
            }
            case 80195: {
                return NavAsiaScreenBag8.cnNavMapCrosshairActiveMotorway(this);
            }
            case 80187: {
                return NavAsiaScreenBag8.jpNavMemLastDeleteMain(this);
            }
            case 80188: {
                return NavAsiaScreenBag8.jpNavMemLastSel(this);
            }
            case 80189: {
                return NavAsiaScreenBag8.jpNavMemMain(this);
            }
            case 80198: {
                return NavAsiaScreenBag8.jpNavMemLastDeleteAll(this);
            }
            case 80199: {
                return NavAsiaScreenBag8.jpNavMemLastDeleteSingle(this);
            }
            case 80200: {
                return NavAsiaScreenBag8.jpNavMemMempointLoadMain(this);
            }
            case 80201: {
                return NavAsiaScreenBag8.jpNavMemMempointSearch(this);
            }
            case 80202: {
                return NavAsiaScreenBag8.jpNavSetupAngleChange(this);
            }
            case 80203: {
                return NavAsiaScreenBag8.jpNavSetupClearBankConfirmInactive(this);
            }
            case 80204: {
                return NavAsiaScreenBag8.jpNavSetupClearBankConfirmActive(this);
            }
            case 80205: {
                return NavAsiaScreenBag8.jpNavSetupEtaSettingAdjust(this);
            }
            case 80206: {
                return NavAsiaScreenBag8.jpNavSetupLeftMapSel(this);
            }
            case 80207: {
                return NavAsiaScreenBag8.jpNavSetupPanorama(this);
            }
            case 80208: {
                return NavAsiaScreenBag8.jpNavSetupRouteInfoSel(this);
            }
            case 80209: {
                return NavAsiaScreenBag8.jpNavSetupWarningsSel(this);
            }
            case 80210: {
                return NavAsiaScreenBag8.cnNavSetupLeftMapSel(this);
            }
            case 80211: {
                return NavAsiaScreenBag8.cnNavSetupRouteInfoSel(this);
            }
            case 80212: {
                return NavAsiaScreenBag8.jpNavMapMempointSearch(this);
            }
            case 80213: {
                return NavAsiaScreenBag8.cnNavMapMempointSearch(this);
            }
            case 80214: {
                return NavAsiaScreenBag8.jpNavMapMempointStoreMain(this);
            }
            case 80215: {
                return NavAsiaScreenBag8.jpNavMapMempointStoreSearchList(this);
            }
            case 80216: {
                return NavAsiaScreenBag8.jpNavMemMempointStoreFormMain(this);
            }
            case 80217: {
                return NavAsiaScreenBag8.jpNavMemMempointStoreIconHome(this);
            }
            case 80218: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreIconNormal(this);
            }
            case 80219: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreIconQuick(this);
            }
            case 80220: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreNameInput(this);
            }
            case 80221: {
                return NavAsiaScreenBag9.cnNavMemMempointStoreNameInput(this);
            }
            case 80222: {
                return NavAsiaScreenBag9.jpNavMemMempointStorePhoneticInput(this);
            }
            case 80223: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreTelephoneInput(this);
            }
            case 80224: {
                return NavAsiaScreenBag9.cnNavMemMempointStoreTelephoneInput(this);
            }
            case 80225: {
                return NavAsiaScreenBag9.jpNavMemTourplanDel(this);
            }
            case 80226: {
                return NavAsiaScreenBag9.jpNavMemRouteDelSuccess(this);
            }
            case 80227: {
                return NavAsiaScreenBag9.jpNavMemTourplanLoad(this);
            }
            case 80228: {
                return NavAsiaScreenBag9.cnNavMemTourplanDelSuccess(this);
            }
            case 80229: {
                return NavAsiaScreenBag9.jpNavMemMempointCallMain(this);
            }
            case 80230: {
                return NavAsiaScreenBag9.jpNavMemMempointDeleteMain(this);
            }
            case 80231: {
                return NavAsiaScreenBag9.jpNavMemMempointDeleteSingle(this);
            }
            case 80232: {
                return NavAsiaScreenBag9.jpNavMemMempointDeleteAll(this);
            }
            case 80233: {
                return NavAsiaScreenBag9.cnNavMemMempointEditMain(this);
            }
            case 80234: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreMain(this);
            }
            case 80235: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreSoundMenu(this);
            }
            case 80236: {
                return NavAsiaScreenBag9.jpNavMemMempointSearchList(this);
            }
            case 80237: {
                return NavAsiaScreenBag9.jpNavMemMempointStoreSuccess(this);
            }
            case 80238: {
                return NavAsiaScreenBag9.cnNavMemMempointStorePhoneticInput(this);
            }
            case 80239: {
                return NavAsiaScreenBag9.jpNavMemStoreHomeMaxOverwrite(this);
            }
            case 80240: {
                return NavAsiaScreenBag9.jpNavMemStoreQuickAccessMaxOverwrite(this);
            }
            case 80241: {
                return NavAsiaScreenBag9.jpNavMemStoreQuickAccessMaxList(this);
            }
            case 80242: {
                return NavAsiaScreenBag10.jpNavMemMempointStoreSoundMenuDirection(this);
            }
            case 80243: {
                return NavAsiaScreenBag10.jpNavMapSaveTourPlanSuccess(this);
            }
            case 80244: {
                return NavAsiaScreenBag10.cnNavMapSaveTourPlanNameInput(this);
            }
            case 80245: {
                return NavAsiaScreenBag10.jpNavMapSaveTourPlanNameInput(this);
            }
            case 80246: {
                return NavAsiaScreenBag10.jpNavSetupMapContentsSel(this);
            }
            case 80247: {
                return NavAsiaScreenBag10.cnNavMemMempointStoreMapConfirm(this);
            }
            case 80248: {
                return NavAsiaScreenBag10.cnNavMemMempointSearch(this);
            }
            case 80249: {
                return NavAsiaScreenBag10.cnNavMemBlockAreaPositionStart(this);
            }
            case 80250: {
                return NavAsiaScreenBag10.cnNavMemBlockAreaPositionEnd(this);
            }
            case 80251: {
                return NavAsiaScreenBag10.cnNavMapBlockAreaStoreSuccess(this);
            }
            case 80252: {
                return NavAsiaScreenBag10.cnNavMapBlockAreaStoreList(this);
            }
            case 80253: {
                return NavAsiaScreenBag10.cnNavDestPinyinInput(this);
            }
            case 80254: {
                return NavAsiaScreenBag10.cnNavDestPinyinInputSubList(this);
            }
            case 80255: {
                return NavAsiaScreenBag10.jpNavInfoNoPosdata(this);
            }
            case 80256: {
                return NavAsiaScreenBag10.jpNavInfoNoRg(this);
            }
            case 80257: {
                return NavAsiaScreenBag10.jpNavInfoActiveRg(this);
            }
            case 80259: {
                return NavAsiaScreenBag10.jpNavMapSplitAlignment(this);
            }
            case 80260: {
                return NavAsiaScreenBag10.jpNavMapNormalAlignment(this);
            }
            case 80262: {
                return NavAsiaScreenBag10.cnNavSetupAnnouncementsSel(this);
            }
            case 80263: {
                return NavAsiaScreenBag10.cnNavSetupMapContentsSel(this);
            }
            case 80264: {
                return NavAsiaScreenBag10.cnNavSetupVolNavVoice(this);
            }
            case 80265: {
                return NavAsiaScreenBag10.cnNavSetupVolNavAudio(this);
            }
            case 80266: {
                return NavAsiaScreenBag10.jpNavMapBlockAreaStoreList(this);
            }
            case 80267: {
                return NavAsiaScreenBag10.jpNavMapBlockAreaStoreSuccess(this);
            }
            case 80268: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaDeleteAll(this);
            }
            case 80269: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaDeleteMain(this);
            }
            case 80270: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaStoreFormMain(this);
            }
            case 80271: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaStoreNameInput(this);
            }
            case 80272: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaEditList(this);
            }
            case 80273: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaDeleteSingle(this);
            }
            case 80274: {
                return NavAsiaScreenBag11.jpNavSetupTopPoiChgSelCategories1(this);
            }
            case 80275: {
                return NavAsiaScreenBag11.jpNavSetupTopPoiChgCategories2(this);
            }
            case 80276: {
                return NavAsiaScreenBag11.jpNavSetupTopPoiChgSel(this);
            }
            case 80277: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaEditSuccess(this);
            }
            case 80278: {
                return NavAsiaScreenBag11.cnNavMemBlockAreaStoreNameInput(this);
            }
            case 80280: {
                return NavAsiaScreenBag11.jpNavMapSplitAlignmentOrientation(this);
            }
            case 80281: {
                return NavAsiaScreenBag11.jpNavMapSplitPoiHopping(this);
            }
            case 80282: {
                return NavAsiaScreenBag11.cnNavMapSplitPoiHopping(this);
            }
            case 80283: {
                return NavAsiaScreenBag11.jpNavMapSplitToggleFocus(this);
            }
            case 80284: {
                return NavAsiaScreenBag11.cnNavMapSplitToggleFocus(this);
            }
            case 80285: {
                return NavAsiaScreenBag11.cnNavMapSplitAlignmentOrientation(this);
            }
            case 80286: {
                return NavAsiaScreenBag11.cnNavMapStackPoiHopping(this);
            }
            case 80287: {
                return NavAsiaScreenBag11.jpNavMemMempointStoreMapConfirm(this);
            }
            case 80288: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaPositionStart(this);
            }
            case 80289: {
                return NavAsiaScreenBag11.jpNavMemBlockAreaPositionEnd(this);
            }
            case 80290: {
                return NavAsiaScreenBag11.jpFuelFeatureWarning(this);
            }
            case 80291: {
                return NavAsiaScreenBag11.jpNavMemPetrolStationFound(this);
            }
            case 80292: {
                return NavAsiaScreenBag11.jpNavMapNormalRoutescroll(this);
            }
            case 80294: {
                return NavAsiaScreenBag12.jpNavRpBlockStart(this);
            }
            case 80295: {
                return NavAsiaScreenBag12.jpNavRpBlockSelect(this);
            }
            case 80296: {
                return NavAsiaScreenBag12.jpNavRgMapDestSelectRoute(this);
            }
            case 80299: {
                return NavAsiaScreenBag12.jpNavEngMenu(this);
            }
            case 80301: {
                return NavAsiaScreenBag12.jpNavDetailsInfoVIcs(this);
            }
            case 80302: {
                return NavAsiaScreenBag12.jpNavDetailInfoPoiList(this);
            }
            case 80303: {
                return NavAsiaScreenBag12.jpNavRpManageEdit(this);
            }
            case 80304: {
                return NavAsiaScreenBag12.jpNavDestPinyinFacilitySameName(this);
            }
            case 80305: {
                return NavAsiaScreenBag12.jpNavDestPinyinFacilityChain(this);
            }
            case 80306: {
                return NavAsiaScreenBag12.jpNavMmiBrowser(this);
            }
            case 80307: {
                return NavAsiaScreenBag12.jpNavMapSaveTourPlanSameName(this);
            }
            case 80308: {
                return NavAsiaScreenBag12.jpSdsNavMemLastSel(this);
            }
            case 80309: {
                return NavAsiaScreenBag12.jpSdsNavDestTelephoneList(this);
            }
            case 80310: {
                return NavAsiaScreenBag12.jpSdsDestTelephoneNoList(this);
            }
            case 80311: {
                return NavAsiaScreenBag12.jpSdsNavDestForm(this);
            }
            case 80313: {
                return NavAsiaScreenBag12.jpNavConfirmCheckDestBridge(this);
            }
            case 80314: {
                return NavAsiaScreenBag12.jpSdsNavDestFormTopDest(this);
            }
            case 80315: {
                return NavAsiaScreenBag12.jpSdsNavConfirmMapActiveMapMenu(this);
            }
            case 80316: {
                return NavAsiaScreenBag12.jpSdsNavRpRouteProfiles(this);
            }
            case 80317: {
                return NavAsiaScreenBag12.jpSdsNavDestPoiArea(this);
            }
            case 80318: {
                return NavAsiaScreenBag12.jpSdsNavDestPoiModeList(this);
            }
            case 80319: {
                return NavAsiaScreenBag12.jpNavConfirmRerouteImpossible(this);
            }
            case 80320: {
                return NavAsiaScreenBag12.jpNavRgRestrictionImpossible(this);
            }
            case 80321: {
                return NavAsiaScreenBag12.jpNavRouteICSmartWarning(this);
            }
            case 80322: {
                return NavAsiaScreenBag13.jpNavDestLocalpoiNotAbleAlongTheRoute(this);
            }
            case 80323: {
                return NavAsiaScreenBag13.jpNavConfirmMapMenuSelect(this);
            }
            case 80324: {
                return NavAsiaScreenBag13.jpNavMapGuidanceHighwayInfoGuide(this);
            }
            case 80325: {
                return NavAsiaScreenBag13.jpNavRpBlockDistanceSelect(this);
            }
            case 80326: {
                return NavAsiaScreenBag13.jpNavMapStackIconList(this);
            }
            case 80327: {
                return NavAsiaScreenBag13.jpNavRgWpSearchingWait(this);
            }
            case 80328: {
                return NavAsiaScreenBag13.cnNavDestPinyinAreaSelect(this);
            }
            case 80329: {
                return NavAsiaScreenBag13.cnNavDestPinyinAreaSelectList(this);
            }
            case 80330: {
                return NavAsiaScreenBag13.jpSdsNavDisambiguationList(this);
            }
            case 80331: {
                return NavAsiaScreenBag13.jpSdsNavMemMempointLoadMain(this);
            }
            case 80332: {
                return NavAsiaScreenBag13.jpSdsNavDestSyllabaryGenreMain(this);
            }
            case 80333: {
                return NavAsiaScreenBag13.jpSdsNavDisambiguationPoiList(this);
            }
            case 80334: {
                return NavAsiaScreenBag13.jpSdsNavDisambiguationAdrList(this);
            }
            case 80335: {
                return NavAsiaScreenBag13.cnNavSetupLastDestDelete(this);
            }
            case 80336: {
                return NavAsiaScreenBag13.jpNavDesktopNoActiveData(this);
            }
            case 80337: {
                return NavAsiaScreenBag13.jpNavDesktopNoAvailableData(this);
            }
            case 80338: {
                return NavAsiaScreenBag13.jpNavDesktopNoCompatibleData(this);
            }
            case 80339: {
                return NavAsiaScreenBag13.jpSdsDestLocalPOIOrderList(this);
            }
            case 80340: {
                return NavAsiaScreenBag13.jpNavMapSingleZoom(this);
            }
            case 80341: {
                return NavAsiaScreenBag13.jpNavMapSingleAlignmentOrientation(this);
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
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.getEvolutionTitleLabel(87000);
                labelWidget.setFonts(FontFactory.getFonts(1));
                abstractWidget = labelWidget;
                break;
            }
            case 1: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87008, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 2: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87009, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 3: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 4: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 5: {
                ClockCellWidget clockCellWidget = new ClockCellWidget();
                clockCellWidget.setBitmaps(new int[]{8243, 8244});
                clockCellWidget.setAlignment(2, 0, 0, -1);
                clockCellWidget.setModelID(10);
                NavAsiaScreenFactory.refWidgets[6] = clockCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget = new ChoiceImageCellWidget();
                choiceImageCellWidget.setMulticolorBitmaps(new int[][]{{8041, 8332, 8333, 8334, 8335, 8336, 8337}, {8041, 8042, 8043, 8044, 8045, 8046, 8047}});
                choiceImageCellWidget.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget.setModelID(30235);
                NavAsiaScreenFactory.refWidgets[7] = choiceImageCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget2 = new ChoiceImageCellWidget();
                choiceImageCellWidget2.setBitmaps(new int[]{8041, 8338, 8339, 8340, 8341, 8342, 8343});
                choiceImageCellWidget2.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget2.setModelID(110072);
                NavAsiaScreenFactory.refWidgets[8] = choiceImageCellWidget2;
                ChoiceImageCellWidget choiceImageCellWidget3 = new ChoiceImageCellWidget();
                choiceImageCellWidget3.setBitmaps(new int[]{8041, 8344, 8345});
                choiceImageCellWidget3.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget3.setModelID(30262);
                NavAsiaScreenFactory.refWidgets[9] = choiceImageCellWidget3;
                ChoiceImageCellWidget choiceImageCellWidget4 = new ChoiceImageCellWidget();
                choiceImageCellWidget4.setBitmaps(new int[]{8041, 8346});
                choiceImageCellWidget4.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget4.setModelID(30181);
                NavAsiaScreenFactory.refWidgets[10] = choiceImageCellWidget4;
                ChoiceImageCellWidget choiceImageCellWidget5 = new ChoiceImageCellWidget();
                choiceImageCellWidget5.setBitmaps(new int[]{8041, 8347, 8348, 8349, 8350});
                choiceImageCellWidget5.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget5.setModelID(30208);
                NavAsiaScreenFactory.refWidgets[11] = choiceImageCellWidget5;
                ChoiceImageCellWidget choiceImageCellWidget6 = new ChoiceImageCellWidget();
                choiceImageCellWidget6.setBitmaps(new int[]{8041, 8351, 8352});
                choiceImageCellWidget6.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget6.setModelID(30291);
                NavAsiaScreenFactory.refWidgets[12] = choiceImageCellWidget6;
                ChoiceImageCellWidget choiceImageCellWidget7 = new ChoiceImageCellWidget();
                choiceImageCellWidget7.setBitmaps(new int[]{8041, 8353});
                choiceImageCellWidget7.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget7.setModelID(100017);
                NavAsiaScreenFactory.refWidgets[13] = choiceImageCellWidget7;
                LabelCellWidget labelCellWidget = new LabelCellWidget();
                labelCellWidget.setAlignment(2, 0, 0, -1);
                labelCellWidget.setFonts(FontFactory.getFonts(4));
                labelCellWidget.setModelID(73);
                NavAsiaScreenFactory.refWidgets[14] = labelCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget8 = new ChoiceImageCellWidget();
                choiceImageCellWidget8.setBitmaps(new int[]{8064, 8064, 8064, 8064, 8065, 8065, 8065, 8065});
                choiceImageCellWidget8.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget8.setModelID(48);
                NavAsiaScreenFactory.refWidgets[15] = choiceImageCellWidget8;
                ChoiceLabelCellWidget choiceLabelCellWidget = new ChoiceLabelCellWidget();
                choiceLabelCellWidget.setContent(new int[]{87014, 87015, 87014, 87016, 87014, 87014, 87014});
                choiceLabelCellWidget.setAlignment(2, 0, 0, -1);
                choiceLabelCellWidget.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget.setFonts(FontFactory.getFonts(3));
                choiceLabelCellWidget.setModelID(48);
                NavAsiaScreenFactory.refWidgets[16] = choiceLabelCellWidget;
                ChoiceLabelCellWidget choiceLabelCellWidget2 = new ChoiceLabelCellWidget();
                choiceLabelCellWidget2.setContent(new int[]{87014, 87017, 87018});
                choiceLabelCellWidget2.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget2.setFonts(FontFactory.getFonts(4));
                choiceLabelCellWidget2.setModelID(69);
                choiceLabelCellWidget2.setReplacementIDs(new int[]{68});
                NavAsiaScreenFactory.refWidgets[17] = choiceLabelCellWidget2;
                ImageCellWidget imageCellWidget = new ImageCellWidget();
                imageCellWidget.setAlignment(2, 0, 0, -1);
                imageCellWidget.setBitmaps(new int[]{8066, 8567});
                LabelCellWidget labelCellWidget2 = new LabelCellWidget();
                labelCellWidget2.setTextId(87019);
                labelCellWidget2.setAlignment(2, 0, 0, -1);
                labelCellWidget2.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                labelCellWidget2.setFonts(FontFactory.getFonts(4));
                TemperatureCellWidget temperatureCellWidget = new TemperatureCellWidget();
                temperatureCellWidget.setAlignment(2, 0, 0, -1);
                temperatureCellWidget.setModelID(85);
                NavAsiaScreenFactory.refWidgets[18] = temperatureCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget9 = new ChoiceImageCellWidget();
                choiceImageCellWidget9.setBitmaps(new int[]{8041, 8557, 8558});
                choiceImageCellWidget9.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget9.setModelID(80794);
                NavAsiaScreenFactory.refWidgets[19] = choiceImageCellWidget9;
                StatusBarWidgetEvolution statusBarWidgetEvolution = new StatusBarWidgetEvolution(209, 422, 382, 33);
                statusBarWidgetEvolution.setMulticolorBitmaps(new int[][]{{8037, 8331}, {8037, 8038}});
                statusBarWidgetEvolution.setSDSHelpTextIDs(new int[]{87012, 87013});
                statusBarWidgetEvolution.setPaints(NavAsiaScreenFactory.getPaintArray(2));
                statusBarWidgetEvolution.setFonts(FontFactory.getFonts(3));
                statusBarWidgetEvolution.add(clockCellWidget, 1);
                statusBarWidgetEvolution.add(choiceImageCellWidget, 2);
                statusBarWidgetEvolution.add(choiceImageCellWidget2, 3);
                statusBarWidgetEvolution.add(choiceImageCellWidget3, 4);
                statusBarWidgetEvolution.add(choiceImageCellWidget4, 9);
                statusBarWidgetEvolution.add(choiceImageCellWidget5, 10);
                statusBarWidgetEvolution.add(choiceImageCellWidget6, 6);
                statusBarWidgetEvolution.add(choiceImageCellWidget7, 5);
                statusBarWidgetEvolution.add(labelCellWidget, 30);
                statusBarWidgetEvolution.add(choiceImageCellWidget8, 11);
                statusBarWidgetEvolution.add(choiceLabelCellWidget, 12);
                statusBarWidgetEvolution.add(choiceLabelCellWidget2, 16);
                statusBarWidgetEvolution.add(imageCellWidget, 15);
                statusBarWidgetEvolution.add(labelCellWidget2, 17);
                statusBarWidgetEvolution.add(temperatureCellWidget, 14);
                statusBarWidgetEvolution.add(choiceImageCellWidget9, 19);
                abstractWidget = statusBarWidgetEvolution;
                break;
            }
            case 20: {
                LabelWidget labelWidget = new LabelWidget(11, 4, 208, 50);
                labelWidget.setAlignment(1, 5);
                labelWidget.setTextId(87008);
                labelWidget.setPaints(NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setFonts(FontFactory.getFonts(0));
                labelWidget.setChainedAction(9, 1025);
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setBitmaps(new int[]{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 21: {
                LabelWidget labelWidget = new LabelWidget(11, 419, 208, 50);
                labelWidget.setAlignment(1, 5);
                labelWidget.setTextId(87009);
                labelWidget.setPaints(NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setFonts(FontFactory.getFonts(0));
                labelWidget.setChainedAction(9, 1025);
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setBitmaps(new int[]{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 22: {
                LabelWidget labelWidget = new LabelWidget(581, 419, 208, 50);
                labelWidget.setAlignment(3, 5);
                labelWidget.setTextId(87010);
                labelWidget.setPaints(NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setFonts(FontFactory.getFonts(0));
                labelWidget.setChainedAction(9, 1025);
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setBitmaps(new int[]{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 23: {
                LabelWidget labelWidget = new LabelWidget(581, 4, 208, 50);
                labelWidget.setAlignment(3, 5);
                labelWidget.setTextId(87011);
                labelWidget.setPaints(NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setFonts(FontFactory.getFonts(0));
                labelWidget.setChainedAction(9, 1025);
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setBitmaps(new int[]{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 28: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.getEvolutionTitleLabel(87000);
                labelWidget.setFonts(FontFactory.getFonts(1));
                abstractWidget = labelWidget;
                break;
            }
            case 29: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87008, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 30: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87009, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 31: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 32: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 33: {
                ClockCellWidget clockCellWidget = new ClockCellWidget();
                clockCellWidget.setBitmaps(new int[]{8243, 8244});
                clockCellWidget.setAlignment(2, 0, 0, -1);
                clockCellWidget.setModelID(10);
                NavAsiaScreenFactory.refWidgets[34] = clockCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget = new ChoiceImageCellWidget();
                choiceImageCellWidget.setMulticolorBitmaps(new int[][]{{8041, 8332, 8333, 8334, 8335, 8336, 8337}, {8041, 8042, 8043, 8044, 8045, 8046, 8047}});
                choiceImageCellWidget.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget.setModelID(30235);
                NavAsiaScreenFactory.refWidgets[35] = choiceImageCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget10 = new ChoiceImageCellWidget();
                choiceImageCellWidget10.setBitmaps(new int[]{8041, 8338, 8339, 8340, 8341, 8342, 8343});
                choiceImageCellWidget10.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget10.setModelID(110072);
                NavAsiaScreenFactory.refWidgets[36] = choiceImageCellWidget10;
                ChoiceImageCellWidget choiceImageCellWidget11 = new ChoiceImageCellWidget();
                choiceImageCellWidget11.setBitmaps(new int[]{8041, 8344, 8345});
                choiceImageCellWidget11.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget11.setModelID(30262);
                NavAsiaScreenFactory.refWidgets[37] = choiceImageCellWidget11;
                ChoiceImageCellWidget choiceImageCellWidget12 = new ChoiceImageCellWidget();
                choiceImageCellWidget12.setBitmaps(new int[]{8041, 8346});
                choiceImageCellWidget12.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget12.setModelID(30181);
                NavAsiaScreenFactory.refWidgets[38] = choiceImageCellWidget12;
                ChoiceImageCellWidget choiceImageCellWidget13 = new ChoiceImageCellWidget();
                choiceImageCellWidget13.setBitmaps(new int[]{8041, 8347, 8348, 8349, 8350});
                choiceImageCellWidget13.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget13.setModelID(30208);
                NavAsiaScreenFactory.refWidgets[39] = choiceImageCellWidget13;
                ChoiceImageCellWidget choiceImageCellWidget14 = new ChoiceImageCellWidget();
                choiceImageCellWidget14.setBitmaps(new int[]{8041, 8351, 8352});
                choiceImageCellWidget14.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget14.setModelID(30291);
                NavAsiaScreenFactory.refWidgets[40] = choiceImageCellWidget14;
                ChoiceImageCellWidget choiceImageCellWidget15 = new ChoiceImageCellWidget();
                choiceImageCellWidget15.setBitmaps(new int[]{8041, 8353});
                choiceImageCellWidget15.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget15.setModelID(100017);
                NavAsiaScreenFactory.refWidgets[41] = choiceImageCellWidget15;
                LabelCellWidget labelCellWidget = new LabelCellWidget();
                labelCellWidget.setAlignment(2, 0, 0, -1);
                labelCellWidget.setFonts(FontFactory.getFonts(4));
                labelCellWidget.setModelID(73);
                NavAsiaScreenFactory.refWidgets[42] = labelCellWidget;
                ChoiceLabelCellWidget choiceLabelCellWidget = new ChoiceLabelCellWidget();
                choiceLabelCellWidget.setContent(new int[]{87014, 87017, 87018});
                choiceLabelCellWidget.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget.setFonts(FontFactory.getFonts(4));
                choiceLabelCellWidget.setModelID(69);
                choiceLabelCellWidget.setReplacementIDs(new int[]{68});
                NavAsiaScreenFactory.refWidgets[43] = choiceLabelCellWidget;
                ImageCellWidget imageCellWidget = new ImageCellWidget();
                imageCellWidget.setAlignment(2, 0, 0, -1);
                imageCellWidget.setBitmaps(new int[]{8066, 8567});
                LabelCellWidget labelCellWidget3 = new LabelCellWidget();
                labelCellWidget3.setTextId(87019);
                labelCellWidget3.setAlignment(2, 0, 0, -1);
                labelCellWidget3.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                labelCellWidget3.setFonts(FontFactory.getFonts(4));
                ChoiceImageCellWidget choiceImageCellWidget16 = new ChoiceImageCellWidget();
                choiceImageCellWidget16.setBitmaps(new int[]{8064, 8064, 8064, 8064, 8065, 8065, 8065, 8065});
                choiceImageCellWidget16.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget16.setModelID(48);
                NavAsiaScreenFactory.refWidgets[44] = choiceImageCellWidget16;
                ChoiceLabelCellWidget choiceLabelCellWidget3 = new ChoiceLabelCellWidget();
                choiceLabelCellWidget3.setContent(new int[]{87014, 87015, 87014, 87016, 87014, 87014, 87014});
                choiceLabelCellWidget3.setAlignment(2, 0, 0, -1);
                choiceLabelCellWidget3.setPaints(NavAsiaScreenFactory.getPaintArray(3));
                choiceLabelCellWidget3.setFonts(FontFactory.getFonts(3));
                choiceLabelCellWidget3.setModelID(48);
                NavAsiaScreenFactory.refWidgets[45] = choiceLabelCellWidget3;
                TemperatureCellWidget temperatureCellWidget = new TemperatureCellWidget();
                temperatureCellWidget.setAlignment(2, 0, 0, -1);
                temperatureCellWidget.setModelID(85);
                NavAsiaScreenFactory.refWidgets[46] = temperatureCellWidget;
                ChoiceImageCellWidget choiceImageCellWidget17 = new ChoiceImageCellWidget();
                choiceImageCellWidget17.setBitmaps(new int[]{8041, 8557, 8558});
                choiceImageCellWidget17.setAlignment(2, 0, 0, -1);
                choiceImageCellWidget17.setModelID(80794);
                NavAsiaScreenFactory.refWidgets[47] = choiceImageCellWidget17;
                StatusBarWidgetEvolution statusBarWidgetEvolution = new StatusBarWidgetEvolution(209, 422, 382, 33);
                statusBarWidgetEvolution.setBitmaps(new int[]{8037, 8331});
                statusBarWidgetEvolution.setSDSHelpTextIDs(new int[]{87012, 87013});
                statusBarWidgetEvolution.setPaints(NavAsiaScreenFactory.getPaintArray(2));
                statusBarWidgetEvolution.setFonts(FontFactory.getFonts(3));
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
            case 24: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87008, NavAsiaScreenFactory.getPaintArray(6));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNW(new int[]{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315});
                softKeyWidgetEvolution.setEnabled(false);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 25: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87009, NavAsiaScreenFactory.getPaintArray(6));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSW(new int[]{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320});
                softKeyWidgetEvolution.setEnabled(false);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 26: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(6));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSE(new int[]{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325});
                softKeyWidgetEvolution.setEnabled(false);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 27: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(6));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNE(new int[]{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330});
                softKeyWidgetEvolution.setEnabled(false);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 48: {
                LabelWidget labelWidget = new LabelWidget(11, 419, 208, 50);
                labelWidget.setAlignment(1, 5);
                labelWidget.setTextId(87009);
                labelWidget.setPaints(NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setFonts(FontFactory.getFonts(0));
                labelWidget.setChainedAction(9, 1025);
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setBitmaps(new int[]{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.setEnabled(false);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 49: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 50: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 51: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87262, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                NavAsiaScreenFactory.refWidgets[52] = labelWidget;
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setEvent(131);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 53: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87263, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setEvent(133);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 54: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87264, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setEvent(134);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 55: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87265, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setEvent(132);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 56: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.getEvolutionTitleLabel(87266);
                labelWidget.setFonts(FontFactory.getFonts(1));
                abstractWidget = labelWidget;
                break;
            }
            case 57: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87008, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 58: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87009, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 59: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 60: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 61: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNWLabel(87008, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 62: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSWLabel(87009, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 63: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKSELabel(87010, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 64: {
                LabelWidget labelWidget = CommonWidgetTemplatesEvolution.createEvolutionSKNELabel(87011, NavAsiaScreenFactory.getPaintArray(1));
                labelWidget.setEnabled(false);
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.add(labelWidget);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 65: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315}, {-1, 8013, 8014, -1, 8015, -1, 8016, 8017, -1, 8018}});
                softKeyWidgetEvolution.setListenEvent(9);
                softKeyWidgetEvolution.setModelID(80466);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 66: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(0, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320}, {-1, 8019, 8020, -1, 8021, -1, 8022, 8023, -1, 8024}});
                softKeyWidgetEvolution.setListenEvent(10);
                softKeyWidgetEvolution.setModelID(80468);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 67: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(643, 240, 157, 204);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325}, {-1, 8025, 8026, -1, 8027, -1, 8028, 8029, -1, 8030}});
                softKeyWidgetEvolution.setListenEvent(12);
                softKeyWidgetEvolution.setModelID(80467);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 68: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = new SoftKeyWidgetEvolution(642, 45, 158, 195);
                softKeyWidgetEvolution.setMulticolorBitmaps(new int[][]{{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330}, {-1, 8031, 8032, -1, 8033, -1, 8034, 8035, -1, 8036}});
                softKeyWidgetEvolution.setListenEvent(11);
                softKeyWidgetEvolution.setModelID(80465);
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 69: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNW(new int[]{-1, 8311, 8312, -1, 8313, -1, 8314, 8017, -1, 8315});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 70: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSW(new int[]{-1, 8316, 8317, -1, 8318, -1, 8319, 8023, -1, 8320});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 71: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKSE(new int[]{-1, 8321, 8322, -1, 8323, -1, 8324, 8029, -1, 8325});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            case 72: {
                SoftKeyWidgetEvolution softKeyWidgetEvolution = CommonWidgetTemplatesEvolution.createEvolutionSKNE(new int[]{-1, 8326, 8327, -1, 8328, -1, 8329, 8035, -1, 8330});
                softKeyWidgetEvolution.setEnabled(false);
                abstractWidget = softKeyWidgetEvolution;
                break;
            }
            default: {
                Framework.getLogChannel("ScreenFactory").log(10000, "Invalid reference widget id " + n + ".");
            }
        }
        NavAsiaScreenFactory.refWidgets[n] = abstractWidget;
        return abstractWidget;
    }
    private static boolean evaluateCnNavDestFormScreenHomeMenuItemDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80855)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormScreenSuspendRouteGuidanceInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80983)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormScreenResumeRouteGuidanceInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80984)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormScreenResumeRouteGuidanceDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80984)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressHouseNoScreenDistrictDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80003)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressHouseNoScreenHouseDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80004)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressHouseNoScreenMapPosDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80005)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressHouseNoScreenStreetDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80007)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressIntersectionScreenDistrictDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80009)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressIntersectionScreenIntersectionDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80010)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressIntersectionScreenMapPosDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80011)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestFormAddressIntersectionScreenStreetDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80013)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestNameMainScreenAreaDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80019)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestNameMainScreenCategoriesDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80020)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestNameMainScreenStartSearchDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80022)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestPinyinAreaCityScreenSpellerInvisible39Condition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80028)).getStatus() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestPinyinAreaProvinceScreenSpellerVisible31Condition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80032)).getStatus() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDestPinyinAreaSelectScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80994)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavDetailsInfoPOIScreenCallDisableCallButtonCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80046)).getStatus() == 1 || ((ChoiceModel)NavAsiaScreenFactory.getModel(38)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditCityListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80053)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80062)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenCenterDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80066)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenCenterVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80066)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenDistrictDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80068)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenDistrictVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80068)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenStreetDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80070)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditDistrictStreetSelectScreenStreetVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80070)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditHouseNumberListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80072)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditIntersectionListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80083)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditNumIntersectionSelectScreenHouseDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80096)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditNumIntersectionSelectScreenIntersectionDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80097)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditProvinceListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80101)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavEditStreetListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80108)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapBlockAreaStoreListScreenNewBlockedAreaGreyOutCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80646)).getStatus() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapCrosshairActiveMotorwayScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunction3dPatternScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMapGuidanceJunctionMotorwayScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionEndScreenCnNavMemBlockAreaPositionEndScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaPositionStartScreenCnNavMemBlockAreaPositionStartScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemBlockAreaStoreNameInputScreenCnNavMemBlockAreaStoreNameInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointEditMainScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80616)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointEditMainScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80617)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMenuCNOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMenuJPShowOnlyInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMagnificationCNMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarOrientationCNMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenMagificationFixPCNShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenMagificationValueCNShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreMapConfirmScreenCnNavMemMempointStoreMapConfirmScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreNameInputScreenCnNavMemMempointStoreNameInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStorePhoneticInputScreenCnNavMemMempointStorePhoneticInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavMemMempointStoreTelephoneInputScreenCnNavMemMempointStoreTelephoneInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavRgConfirmScreenShowRoutesVisible29Condition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80120)).getStatus() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupAnnouncementsSelScreenAnnoucementDuringCallDisableDuringCallCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80660)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupAnnouncementsSelScreenAttenuationOfAudioDisableCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(100022)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupAnnouncementsSelScreenVolumeAnnouncementDisableCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(100023)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupLeftMapSelScreenMapOrientationDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80562)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupMainScreenMapOrientationDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80130)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupPresentationModeSelScreenDefineStartPositionDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80146)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupRouteInfoSelScreenTollgateDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80777)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupRouteInfoSelScreenLaneGuidanceDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80778)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateCnNavSetupVolNavVoiceScreenRotaryDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(69)).getValue() == 1 || ((RangeModel)NavAsiaScreenFactory.getModel(100023)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpDestLocalPOIOrderListScreenSortedByDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80150)).getStatus() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpDestTelephoneNoListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80152)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmMapMenuSelectScreenDetailedInfoDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80172)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmMapMenuSelectScreenDetailedInfoInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80172)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmMapMenuSelectScreenNewDestinationDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80173)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmMapMenuSelectScreenNewWaypointDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80174)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmMapMenuSelectScreenShowDestMapDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80176)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavConfirmOverScaleCautionScreenJpNavConfirmOverScaleCautionScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormScreenSuspendRouteGuidanceInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80177)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormScreenResumeRouteGuidanceDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80184)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormScreenResumeRouteGuidanceInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80184)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormScreenHomeMenuItemDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80851)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormAddressScreenChomeDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80208)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormAddressScreenMapPosDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80210)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormAddressScreenNumberDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80211)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormAddressScreenPlaceDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80212)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestLocalPOISelectGenreLowScreenStartSearchDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80229)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestLocalPOISelectGenreMiddleScreenStartSearchDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80233)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestLocalPOISelectMainScreenCancelAllDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80235)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestLocalPOISelectMainScreenStartSearchDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80237)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestPOIModeListScreenAlongRouteDisableAlongRouteCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80238)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestPOIModeListScreenDestVicinityDisableDestVicinityCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80239)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestPOIModeListScreenTopPOIsDisableTopPOISCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80242)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestSyllabaryAreaCityScreenSpellerGreyOutSpeller2Condition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80263)).getStatus() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestSyllabaryAreaCityScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80263)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestSyllabaryAreaPrefScreenSpellerGreyOutSpellerCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80268)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestSyllabaryAreaPrefScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80268)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestSyllabaryMainScreenStartSearchGreyOutStartSearchCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80286)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailBuildingMainScreenSpellerVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80299)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoMempointScreenCallDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80304)).getStatus() > 0 || ((ChoiceModel)NavAsiaScreenFactory.getModel(38)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoPOIScreenCallDisableCallCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80310)).getStatus() > 0 || ((ChoiceModel)NavAsiaScreenFactory.getModel(38)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoPOIScreenOtherInformationHideOtherInformationCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80312)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoPOIScreenParkingListHideParkingListCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80313)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoVIcsScreenInfoPlaceInvisibleCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80809)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsInfoVIcsScreenInfoTimeInvisibleCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80812)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavDetailsParkingMapScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditBlocknumberListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80325)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditChomeSubListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80335)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditCityListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80345)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditPlaceNameListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80367)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditPrefectureListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80374)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavEditWardListScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80378)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapBlockAreaStoreListScreenNewBlockedAreaGreyOutCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80669)).getStatus() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarMenuCNOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarMenuJPShowOnlyInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarMagnificationCNMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarOrientationCNMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarScrollCNDisableCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarScrollDisableCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenMagificationFixPCNShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenMagificationValueCNShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarContextSwitchCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80799)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenSideBarContextSwitchDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80799)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullScreenNormalScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapMempointStoreMainScreenNewMemoryPointDisableEntryCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80575)).getStatus() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapMempointStoreMainScreenSpellerDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80576)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapMempointStoreMainScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80576)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapMempointStoreMainScreenSortByDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80577)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapMempointStoreMainScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80577)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMapParkingModeScreenSideBarScrollDisableCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80405)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionEndScreenJpNavMemBlockAreaPositionEndScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaPositionStartScreenJpNavMemBlockAreaPositionStartScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaStoreFormMainScreenJpNavMemBlockAreaStoreFormMainScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemBlockAreaStoreNameInputScreenJpNavMemBlockAreaStoreNameInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkNESetupJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkSESetupJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkSWSetupSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkNWSetupJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkNEJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkSEJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkSWJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenSkNWJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemLastSelScreenJpNavMemLastSelScreenJPNaviSetupActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80847)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenPreviousDestinationsOffDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80991)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenPreviousDestinationsOffInvisibleJPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80991)).getStatus() > 1 || SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenCallMemoryPointDisableCMPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80517)).getStatus() == 0 && ((ChoiceModel)NavAsiaScreenFactory.getModel(38)).getValue() != 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenSaveTourPlanDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80175)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenPreviousDestinationsDisablePDCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80514)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenPreviousDestinationsInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80514)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenDeletePreviousDestinationsDisableDPDCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80515)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenLoadMemoryPointDisableLMPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80516)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenEditMemoryPointDisableEMPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80518)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenDeleteMemoryPointDisableDMPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80519)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenPreviousStartPointDisablePSPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80520)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenLoadTourPlanDisableLTPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80521)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenDeleteTourPlanDisableDTPCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80522)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenEditBlockedAreaDisableEBACondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80523)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMainScreenDeleteBlockedAreaDisableDBACondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80524)).getStatus() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointCallMainScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80605)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointCallMainScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80606)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointDeleteSingleScreenSpellerDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80610)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointDeleteSingleScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80611)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointLoadMainScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80529)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointLoadMainScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80530)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreFormMainScreenMapCodeNDateOnlyVisibleInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreFormMainScreenPhoneticTDisabledInCnVariantCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreFormMainScreenJpNavMemMempointStoreFormMainScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreIconHomeScreenJpNavMemMempointStoreIconHomeScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreIconNormalScreenJpNavMemMempointStoreIconNormalScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreIconQuickScreenJpNavMemMempointStoreIconQuickScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMainScreenSortByInvisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80618)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMainScreenSpellerInvisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80619)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMenuCNOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMenuJPShowOnlyInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMagnificationCNMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarOrientationCNMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenMagificationFixPCNShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenMagificationValueCNShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreMapConfirmScreenJpNavMemMempointStoreMapConfirmScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreNameInputScreenJpNavMemMempointStoreNameInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStorePhoneticInputScreenJpNavMemMempointStorePhoneticInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuScreenDirectionForSoundGreyOutCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80621)).getStatus() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuScreenJpNavMemMempointStoreSoundMenuScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenJpNavMemMempointStoreSoundMenuDirectionScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(81032)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(81032)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreSuccessScreenJpNavMemMempointStoreSuccessScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemMempointStoreTelephoneInputScreenJpNavMemMempointStoreTelephoneInputScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemStoreHomeMaxOverwriteScreenJpNavMemStoreHomeMaxOverwriteScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemStoreQuickAccessMaxListScreenJpNavMemStoreQuickAccessMaxListScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMemStoreQuickAccessMaxOverwriteScreenJpNavMemStoreQuickAccessMaxOverwriteScreenNoSKHighlightedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80986)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgConfirmScreenIcDesignationVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80429)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgConfirmScreenIcDesignationDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80429)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgConfirmScreenShowRoutesVisibleCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80432)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgConfirmScreenShowRoutesDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80432)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenSideBarLeftMenuCNShowOnlyInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenSideBarLeftMenuJPShowOnlyInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton5notavailableElementActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(81030)).getValue() == 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 4 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 5;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton5highlightedElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 4 && ((ChoiceModel)NavAsiaScreenFactory.getModel(81030)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton5ElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 4 || ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 5 || ((ChoiceModel)NavAsiaScreenFactory.getModel(81030)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton4notavailableElementActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(81029)).getValue() == 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 3 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 5;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton4highlightedElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 3 && ((ChoiceModel)NavAsiaScreenFactory.getModel(81029)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton4ElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 3 || ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 5 || ((ChoiceModel)NavAsiaScreenFactory.getModel(81029)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton3notavailableElementActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(81028)).getValue() == 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 2 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 5;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton3highlightedElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 2 && ((ChoiceModel)NavAsiaScreenFactory.getModel(81028)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton3ElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 2 || ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 5 || ((ChoiceModel)NavAsiaScreenFactory.getModel(81028)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton2notavailableElementActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(81027)).getValue() == 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 5;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton2highlightedElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 1 && ((ChoiceModel)NavAsiaScreenFactory.getModel(81027)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton2ElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 1 || ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 5 || ((ChoiceModel)NavAsiaScreenFactory.getModel(81027)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton1notavailableElementActiveCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(81026)).getValue() == 1 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 0 && ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() != 5;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton1highlightedElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 0 && ((ChoiceModel)NavAsiaScreenFactory.getModel(81026)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenRouteButton1ElementActiveCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 0 || ((RangeModel)NavAsiaScreenFactory.getModel(80404)).getValue() == 5 || ((ChoiceModel)NavAsiaScreenFactory.getModel(81026)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTollLengthTextCNInvisibleIfInvalidCNCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80792)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRgMapDestRouteScreenTollLengthTextInvisibleIfInvalidCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80792)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80999)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICChoiceScreenTitleInvisibleCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80999)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMapScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMenuScreenChangeBothGreyoutCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80437)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMenuScreenEntranceCancelGreyoutCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80438)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMenuScreenEntranceChangeDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80439)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMenuScreenExitCancelGreyoutCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80440)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRouteICDesignationMenuScreenExitChangeDisableCondition() {
        try {
            return ((TextfieldModel)NavAsiaScreenFactory.getModel(80441)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockSelectScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpBlockStartScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpMainScreenIcDesignationHUTypeAsiaJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpMainScreenIcDesignationDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80445)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpMainScreenManageTourplanDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80446)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpMainScreenRouteBlockingDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80448)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpMainScreenRouteListDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80450)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarMenuCNOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarMenuJPShowOnlyInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarMagnificationCNMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarOrientationCNMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenMagificationFixPCNShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenMagificationValueCNShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageEditScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageRouteDestScreenDeleteDeleteCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80456)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageRouteDestScreenEditDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80457)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageRouteDestScreenMoveDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80458)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageRouteDestScreenRestartDisabledCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80459)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavRpManageRouteDestScreenTempProfDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80461)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupLeftMapSelScreenMapOrientationDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80540)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(61)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(79)).getStatus() == 0 || ((ChoiceModel)NavAsiaScreenFactory.getModel(61)).getValue() != 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(79)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMainScreenMapOrientationDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80479)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80981)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapDirectionScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80981)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80982)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupMapSidemenuScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80982)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPOIIconOnMapSelClassScreenSelectionButtonDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80492)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarMenuCNOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarMenuJPOnlyVisibleInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureVisibleCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(65)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowLowCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowHighCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(86)).getValue() == 2;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarMagnificationCNMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarMagnificationMapMagificationDisabledCondition() {
        try {
            return ((RangeModel)NavAsiaScreenFactory.getModel(80399)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarOrientationCNMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarOrientationMapOrientationDisabledCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80402)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenSideBarTmcCNDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80406)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenMagificationFixPCNShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenMagificationValueCNShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenMagificationFixPShowFixPCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenMagificationValueShowValueCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80796)).getValue() == 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTopbarRightHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPanoramaScreenTitleHideCondition() {
        try {
            return ((LabelModel)NavAsiaScreenFactory.getModel(80820)).getStatus() > 1;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupPresentationModeSelScreenDefineStartPositionDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80505)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupRouteInfoSelScreenLaneGuidanceDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80545)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupRouteInfoSelScreenVicsDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80548)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupRouteInfoSelScreenTollgateDisableCondition() {
        try {
            return ((ChoiceModel)NavAsiaScreenFactory.getModel(80775)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpNavSetupTopPoiChgSelCategories1ScreenCancelAllDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80685)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavConfirmMapActiveMapMenuScreenNewDestinationDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80880)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavConfirmMapActiveMapMenuScreenNewWaypointDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80881)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavDestFormScreenMapCodeInvisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavDestFormScreenHomeMenuItemDisableCondition() {
        try {
            return ((ButtonModel)NavAsiaScreenFactory.getModel(80851)).getStatus() > 0;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavRpRouteProfilesScreenAlternativeJpOnlyVisibleInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavRpRouteProfilesScreenAvoidTollCnOnlyVisibleInCNCondition() {
        try {
            return SysConst.getSysConst(52) == 8;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    private static boolean evaluateJpSdsNavRpRouteProfilesScreenPreferTollJpOnlyVisibleInJPCondition() {
        try {
            return SysConst.getSysConst(52) == 7;
        }
        catch (NoSuchElementException noSuchElementException) {
            return false;
        }
    }
    public void executeCondition(int n, int n2, HMIView[] hMIViewArray) {
        switch (n2) {
            case 80072: {
                this.executeConditioncnNavDestEditAddressSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80057: {
                this.executeConditioncnNavDestFormScreen(n, hMIViewArray);
                break;
            }
            case 80042: {
                this.executeConditioncnNavDestFormAddressHouseNoScreen(n, hMIViewArray);
                break;
            }
            case 80045: {
                this.executeConditioncnNavDestFormAddressIntersectionScreen(n, hMIViewArray);
                break;
            }
            case 80117: {
                this.executeConditioncnNavDestNameMainScreen(n, hMIViewArray);
                break;
            }
            case 80079: {
                this.executeConditioncnNavDestPOISpellerInputScreen(n, hMIViewArray);
                break;
            }
            case 80120: {
                this.executeConditioncnNavDestPinyinAreaCityScreen(n, hMIViewArray);
                break;
            }
            case 80121: {
                this.executeConditioncnNavDestPinyinAreaCityListScreen(n, hMIViewArray);
                break;
            }
            case 80118: {
                this.executeConditioncnNavDestPinyinAreaProvinceScreen(n, hMIViewArray);
                break;
            }
            case 80119: {
                this.executeConditioncnNavDestPinyinAreaProvinceListScreen(n, hMIViewArray);
                break;
            }
            case 80328: {
                this.executeConditioncnNavDestPinyinAreaSelectScreen(n, hMIViewArray);
                break;
            }
            case 80329: {
                this.executeConditioncnNavDestPinyinAreaSelectListScreen(n, hMIViewArray);
                break;
            }
            case 80125: {
                this.executeConditioncnNavDestPinyinFacilityListScreen(n, hMIViewArray);
                break;
            }
            case 80124: {
                this.executeConditioncnNavDestPinyinGenreLowScreen(n, hMIViewArray);
                break;
            }
            case 80122: {
                this.executeConditioncnNavDestPinyinGenreMainScreen(n, hMIViewArray);
                break;
            }
            case 80123: {
                this.executeConditioncnNavDestPinyinGenreMiddleScreen(n, hMIViewArray);
                break;
            }
            case 80253: {
                this.executeConditioncnNavDestPinyinInputScreen(n, hMIViewArray);
                break;
            }
            case 80254: {
                this.executeConditioncnNavDestPinyinInputSubListScreen(n, hMIViewArray);
                break;
            }
            case 80156: {
                this.executeConditioncnNavDestPinyinNameSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80080: {
                this.executeConditioncnNavDestTelephoneInputScreen(n, hMIViewArray);
                break;
            }
            case 80049: {
                this.executeConditioncnNavDestZipCodeInputScreen(n, hMIViewArray);
                break;
            }
            case 80050: {
                this.executeConditioncnNavDestZipCodeListScreen(n, hMIViewArray);
                break;
            }
            case 80127: {
                this.executeConditioncnNavDetailsInfoPOIScreen(n, hMIViewArray);
                break;
            }
            case 80081: {
                this.executeConditioncnNavEditAddressHouseSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80043: {
                this.executeConditioncnNavEditCityListScreen(n, hMIViewArray);
                break;
            }
            case 80044: {
                this.executeConditioncnNavEditCityListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80048: {
                this.executeConditioncnNavEditCitySelectProvinceScreen(n, hMIViewArray);
                break;
            }
            case 80051: {
                this.executeConditioncnNavEditDistrictListScreen(n, hMIViewArray);
                break;
            }
            case 80052: {
                this.executeConditioncnNavEditDistrictListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80063: {
                this.executeConditioncnNavEditDistrictStreetSelectScreen(n, hMIViewArray);
                break;
            }
            case 80146: {
                this.executeConditioncnNavEditHouseNumberListScreen(n, hMIViewArray);
                break;
            }
            case 80147: {
                this.executeConditioncnNavEditHouseNumberListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80151: {
                this.executeConditioncnNavEditIntersectionListScreen(n, hMIViewArray);
                break;
            }
            case 80152: {
                this.executeConditioncnNavEditIntersectionListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80055: {
                this.executeConditioncnNavEditNumIntersectionSelectScreen(n, hMIViewArray);
                break;
            }
            case 80046: {
                this.executeConditioncnNavEditProvinceListScreen(n, hMIViewArray);
                break;
            }
            case 80047: {
                this.executeConditioncnNavEditProvinceListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80053: {
                this.executeConditioncnNavEditStreetListScreen(n, hMIViewArray);
                break;
            }
            case 80054: {
                this.executeConditioncnNavEditStreetListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80252: {
                this.executeConditioncnNavMapBlockAreaStoreListScreen(n, hMIViewArray);
                break;
            }
            case 80251: {
                this.executeConditioncnNavMapBlockAreaStoreSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80195: {
                this.executeConditioncnNavMapCrosshairActiveMotorwayScreen(n, hMIViewArray);
                break;
            }
            case 80165: {
                this.executeConditioncnNavMapGuidanceJunction3dPatternScreen(n, hMIViewArray);
                break;
            }
            case 80168: {
                this.executeConditioncnNavMapGuidanceJunctionMotorwayScreen(n, hMIViewArray);
                break;
            }
            case 80213: {
                this.executeConditioncnNavMapMempointSearchScreen(n, hMIViewArray);
                break;
            }
            case 80244: {
                this.executeConditioncnNavMapSaveTourPlanNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80250: {
                this.executeConditioncnNavMemBlockAreaPositionEndScreen(n, hMIViewArray);
                break;
            }
            case 80249: {
                this.executeConditioncnNavMemBlockAreaPositionStartScreen(n, hMIViewArray);
                break;
            }
            case 80278: {
                this.executeConditioncnNavMemBlockAreaStoreNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80233: {
                this.executeConditioncnNavMemMempointEditMainScreen(n, hMIViewArray);
                break;
            }
            case 80248: {
                this.executeConditioncnNavMemMempointSearchScreen(n, hMIViewArray);
                break;
            }
            case 80247: {
                this.executeConditioncnNavMemMempointStoreMapConfirmScreen(n, hMIViewArray);
                break;
            }
            case 80221: {
                this.executeConditioncnNavMemMempointStoreNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80238: {
                this.executeConditioncnNavMemMempointStorePhoneticInputScreen(n, hMIViewArray);
                break;
            }
            case 80224: {
                this.executeConditioncnNavMemMempointStoreTelephoneInputScreen(n, hMIViewArray);
                break;
            }
            case 80228: {
                this.executeConditioncnNavMemTourplanDelSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80129: {
                this.executeConditioncnNavRPRouteOptScreen(n, hMIViewArray);
                break;
            }
            case 80073: {
                this.executeConditioncnNavRgConfirmScreen(n, hMIViewArray);
                break;
            }
            case 80262: {
                this.executeConditioncnNavSetupAnnouncementsSelScreen(n, hMIViewArray);
                break;
            }
            case 80335: {
                this.executeConditioncnNavSetupLastDestDeleteScreen(n, hMIViewArray);
                break;
            }
            case 80210: {
                this.executeConditioncnNavSetupLeftMapSelScreen(n, hMIViewArray);
                break;
            }
            case 80138: {
                this.executeConditioncnNavSetupMainScreen(n, hMIViewArray);
                break;
            }
            case 80263: {
                this.executeConditioncnNavSetupMapContentsSelScreen(n, hMIViewArray);
                break;
            }
            case 80131: {
                this.executeConditioncnNavSetupPresentationModeSelScreen(n, hMIViewArray);
                break;
            }
            case 80211: {
                this.executeConditioncnNavSetupRouteInfoSelScreen(n, hMIViewArray);
                break;
            }
            case 80265: {
                this.executeConditioncnNavSetupVolNavAudioScreen(n, hMIViewArray);
                break;
            }
            case 80264: {
                this.executeConditioncnNavSetupVolNavVoiceScreen(n, hMIViewArray);
                break;
            }
            case 80155: {
                this.executeConditionjpDestLocalPOIOrderListScreen(n, hMIViewArray);
                break;
            }
            case 80016: {
                this.executeConditionjpDestTelephoneNoListScreen(n, hMIViewArray);
                break;
            }
            case 80290: {
                this.executeConditionjpFuelFeatureWarningScreen(n, hMIViewArray);
                break;
            }
            case 80313: {
                this.executeConditionjpNavConfirmCheckDestBridgeScreen(n, hMIViewArray);
                break;
            }
            case 80066: {
                this.executeConditionjpNavConfirmCheckDestFerryScreen(n, hMIViewArray);
                break;
            }
            case 80064: {
                this.executeConditionjpNavConfirmCheckDestMotorwayScreen(n, hMIViewArray);
                break;
            }
            case 80065: {
                this.executeConditionjpNavConfirmCheckDestTollScreen(n, hMIViewArray);
                break;
            }
            case 80067: {
                this.executeConditionjpNavConfirmCheckDestTunnelScreen(n, hMIViewArray);
                break;
            }
            case 80323: {
                this.executeConditionjpNavConfirmMapMenuSelectScreen(n, hMIViewArray);
                break;
            }
            case 80022: {
                this.executeConditionjpNavConfirmOverScaleCautionScreen(n, hMIViewArray);
                break;
            }
            case 80319: {
                this.executeConditionjpNavConfirmRerouteImpossibleScreen(n, hMIViewArray);
                break;
            }
            case 80336: {
                this.executeConditionjpNavDesktopNoActiveDataScreen(n, hMIViewArray);
                break;
            }
            case 80337: {
                this.executeConditionjpNavDesktopNoAvailableDataScreen(n, hMIViewArray);
                break;
            }
            case 80338: {
                this.executeConditionjpNavDesktopNoCompatibleDataScreen(n, hMIViewArray);
                break;
            }
            case 80005: {
                this.executeConditionjpNavDestCityFollowUpScreen(n, hMIViewArray);
                break;
            }
            case 80024: {
                this.executeConditionjpNavDestEditAddressSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80002: {
                this.executeConditionjpNavDestEditCountryScreen(n, hMIViewArray);
                break;
            }
            case 80027: {
                this.executeConditionjpNavDestEditMapCodeSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80015: {
                this.executeConditionjpNavDestFormScreen(n, hMIViewArray);
                break;
            }
            case 80041: {
                this.executeConditionjpNavDestFormAddressScreen(n, hMIViewArray);
                break;
            }
            case 80001: {
                this.executeConditionjpNavDestFormPrototypeScreen(n, hMIViewArray);
                break;
            }
            case 80104: {
                this.executeConditionjpNavDestLocalPOINoParkingFilterVicinityScreen(n, hMIViewArray);
                break;
            }
            case 80103: {
                this.executeConditionjpNavDestLocalPOINoneAlongTheRouteScreen(n, hMIViewArray);
                break;
            }
            case 80102: {
                this.executeConditionjpNavDestLocalPOISelectGenreLowScreen(n, hMIViewArray);
                break;
            }
            case 80101: {
                this.executeConditionjpNavDestLocalPOISelectGenreMiddleScreen(n, hMIViewArray);
                break;
            }
            case 80100: {
                this.executeConditionjpNavDestLocalPOISelectMainScreen(n, hMIViewArray);
                break;
            }
            case 80322: {
                this.executeConditionjpNavDestLocalpoiNotAbleAlongTheRouteScreen(n, hMIViewArray);
                break;
            }
            case 80099: {
                this.executeConditionjpNavDestPOIModeListScreen(n, hMIViewArray);
                break;
            }
            case 80105: {
                this.executeConditionjpNavDestPOIModeLocalDestListScreen(n, hMIViewArray);
                break;
            }
            case 80019: {
                this.executeConditionjpNavDestPOISpellerInputScreen(n, hMIViewArray);
                break;
            }
            case 80020: {
                this.executeConditionjpNavDestPOISpellerListScreen(n, hMIViewArray);
                break;
            }
            case 80305: {
                this.executeConditionjpNavDestPinyinFacilityChainScreen(n, hMIViewArray);
                break;
            }
            case 80304: {
                this.executeConditionjpNavDestPinyinFacilitySameNameScreen(n, hMIViewArray);
                break;
            }
            case 80037: {
                this.executeConditionjpNavDestPostalCodeInputScreen(n, hMIViewArray);
                break;
            }
            case 80038: {
                this.executeConditionjpNavDestPostalCodeListScreen(n, hMIViewArray);
                break;
            }
            case 80004: {
                this.executeConditionjpNavDestSelCityScreen(n, hMIViewArray);
                break;
            }
            case 80010: {
                this.executeConditionjpNavDestSelHousenumberScreen(n, hMIViewArray);
                break;
            }
            case 80007: {
                this.executeConditionjpNavDestSelStreetAfterCityScreen(n, hMIViewArray);
                break;
            }
            case 80008: {
                this.executeConditionjpNavDestStreetFollowupAfterCityScreen(n, hMIViewArray);
                break;
            }
            case 80111: {
                this.executeConditionjpNavDestSyllabaryAreaCityScreen(n, hMIViewArray);
                break;
            }
            case 80112: {
                this.executeConditionjpNavDestSyllabaryAreaCityListScreen(n, hMIViewArray);
                break;
            }
            case 80109: {
                this.executeConditionjpNavDestSyllabaryAreaPrefScreen(n, hMIViewArray);
                break;
            }
            case 80110: {
                this.executeConditionjpNavDestSyllabaryAreaPrefListScreen(n, hMIViewArray);
                break;
            }
            case 80150: {
                this.executeConditionjpNavDestSyllabaryFacilityChainScreen(n, hMIViewArray);
                break;
            }
            case 80136: {
                this.executeConditionjpNavDestSyllabaryFacilityListScreen(n, hMIViewArray);
                break;
            }
            case 80149: {
                this.executeConditionjpNavDestSyllabaryFacilitySameNameScreen(n, hMIViewArray);
                break;
            }
            case 80135: {
                this.executeConditionjpNavDestSyllabaryGenreLowScreen(n, hMIViewArray);
                break;
            }
            case 80133: {
                this.executeConditionjpNavDestSyllabaryGenreMainScreen(n, hMIViewArray);
                break;
            }
            case 80134: {
                this.executeConditionjpNavDestSyllabaryGenreMiddleScreen(n, hMIViewArray);
                break;
            }
            case 80108: {
                this.executeConditionjpNavDestSyllabaryMainScreen(n, hMIViewArray);
                break;
            }
            case 80148: {
                this.executeConditionjpNavDestSyllabaryNameSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80014: {
                this.executeConditionjpNavDestTelephoneInputScreen(n, hMIViewArray);
                break;
            }
            case 80018: {
                this.executeConditionjpNavDestTelephoneListScreen(n, hMIViewArray);
                break;
            }
            case 80113: {
                this.executeConditionjpNavDestTopPOISelScreen(n, hMIViewArray);
                break;
            }
            case 80115: {
                this.executeConditionjpNavDetailBuildingListScreen(n, hMIViewArray);
                break;
            }
            case 80114: {
                this.executeConditionjpNavDetailBuildingMainScreen(n, hMIViewArray);
                break;
            }
            case 80116: {
                this.executeConditionjpNavDetailBuildingSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80302: {
                this.executeConditionjpNavDetailInfoPoiListScreen(n, hMIViewArray);
                break;
            }
            case 80139: {
                this.executeConditionjpNavDetailsCoopParkingScreen(n, hMIViewArray);
                break;
            }
            case 80126: {
                this.executeConditionjpNavDetailsInfoMempointScreen(n, hMIViewArray);
                break;
            }
            case 80128: {
                this.executeConditionjpNavDetailsInfoPOIScreen(n, hMIViewArray);
                break;
            }
            case 80301: {
                this.executeConditionjpNavDetailsInfoVIcsScreen(n, hMIViewArray);
                break;
            }
            case 80140: {
                this.executeConditionjpNavDetailsParkingMapScreen(n, hMIViewArray);
                break;
            }
            case 80056: {
                this.executeConditionjpNavEditAddressChomeSubSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80061: {
                this.executeConditionjpNavEditAddressHouseSpellerScreen(n, hMIViewArray);
                break;
            }
            case 80058: {
                this.executeConditionjpNavEditBlocknumberListScreen(n, hMIViewArray);
                break;
            }
            case 80032: {
                this.executeConditionjpNavEditChomeSubListScreen(n, hMIViewArray);
                break;
            }
            case 80033: {
                this.executeConditionjpNavEditChomeSubListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80035: {
                this.executeConditionjpNavEditCityListScreen(n, hMIViewArray);
                break;
            }
            case 80036: {
                this.executeConditionjpNavEditCityListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80034: {
                this.executeConditionjpNavEditCitySelectPrefectureScreen(n, hMIViewArray);
                break;
            }
            case 80059: {
                this.executeConditionjpNavEditHouseNumberListScreen(n, hMIViewArray);
                break;
            }
            case 80060: {
                this.executeConditionjpNavEditHouseNumberListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80030: {
                this.executeConditionjpNavEditPlaceNameListScreen(n, hMIViewArray);
                break;
            }
            case 80031: {
                this.executeConditionjpNavEditPlaceNameListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80040: {
                this.executeConditionjpNavEditPrefectureListScreen(n, hMIViewArray);
                break;
            }
            case 80023: {
                this.executeConditionjpNavEditPrefectureListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80028: {
                this.executeConditionjpNavEditWardListScreen(n, hMIViewArray);
                break;
            }
            case 80029: {
                this.executeConditionjpNavEditWardListUniqueScreen(n, hMIViewArray);
                break;
            }
            case 80257: {
                this.executeConditionjpNavInfoActiveRgScreen(n, hMIViewArray);
                break;
            }
            case 80255: {
                this.executeConditionjpNavInfoNoPosdataScreen(n, hMIViewArray);
                break;
            }
            case 80256: {
                this.executeConditionjpNavInfoNoRgScreen(n, hMIViewArray);
                break;
            }
            case 80012: {
                this.executeConditionjpNavInitScreen(n, hMIViewArray);
                break;
            }
            case 80266: {
                this.executeConditionjpNavMapBlockAreaStoreListScreen(n, hMIViewArray);
                break;
            }
            case 80267: {
                this.executeConditionjpNavMapBlockAreaStoreSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80084: {
                this.executeConditionjpNavMapFullScreenNormalScreen(n, hMIViewArray);
                break;
            }
            case 80011: {
                this.executeConditionjpNavMapFullscreenScreen(n, hMIViewArray);
                break;
            }
            case 80212: {
                this.executeConditionjpNavMapMempointSearchScreen(n, hMIViewArray);
                break;
            }
            case 80214: {
                this.executeConditionjpNavMapMempointStoreMainScreen(n, hMIViewArray);
                break;
            }
            case 80215: {
                this.executeConditionjpNavMapMempointStoreSearchListScreen(n, hMIViewArray);
                break;
            }
            case 80086: {
                this.executeConditionjpNavMapParkingModeScreen(n, hMIViewArray);
                break;
            }
            case 80245: {
                this.executeConditionjpNavMapSaveTourPlanNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80307: {
                this.executeConditionjpNavMapSaveTourPlanSameNameScreen(n, hMIViewArray);
                break;
            }
            case 80243: {
                this.executeConditionjpNavMapSaveTourPlanSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80326: {
                this.executeConditionjpNavMapStackIconListScreen(n, hMIViewArray);
                break;
            }
            case 80268: {
                this.executeConditionjpNavMemBlockAreaDeleteAllScreen(n, hMIViewArray);
                break;
            }
            case 80269: {
                this.executeConditionjpNavMemBlockAreaDeleteMainScreen(n, hMIViewArray);
                break;
            }
            case 80273: {
                this.executeConditionjpNavMemBlockAreaDeleteSingleScreen(n, hMIViewArray);
                break;
            }
            case 80272: {
                this.executeConditionjpNavMemBlockAreaEditListScreen(n, hMIViewArray);
                break;
            }
            case 80277: {
                this.executeConditionjpNavMemBlockAreaEditSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80289: {
                this.executeConditionjpNavMemBlockAreaPositionEndScreen(n, hMIViewArray);
                break;
            }
            case 80288: {
                this.executeConditionjpNavMemBlockAreaPositionStartScreen(n, hMIViewArray);
                break;
            }
            case 80270: {
                this.executeConditionjpNavMemBlockAreaStoreFormMainScreen(n, hMIViewArray);
                break;
            }
            case 80271: {
                this.executeConditionjpNavMemBlockAreaStoreNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80198: {
                this.executeConditionjpNavMemLastDeleteAllScreen(n, hMIViewArray);
                break;
            }
            case 80187: {
                this.executeConditionjpNavMemLastDeleteMainScreen(n, hMIViewArray);
                break;
            }
            case 80199: {
                this.executeConditionjpNavMemLastDeleteSingleScreen(n, hMIViewArray);
                break;
            }
            case 80188: {
                this.executeConditionjpNavMemLastSelScreen(n, hMIViewArray);
                break;
            }
            case 80189: {
                this.executeConditionjpNavMemMainScreen(n, hMIViewArray);
                break;
            }
            case 80229: {
                this.executeConditionjpNavMemMempointCallMainScreen(n, hMIViewArray);
                break;
            }
            case 80232: {
                this.executeConditionjpNavMemMempointDeleteAllScreen(n, hMIViewArray);
                break;
            }
            case 80230: {
                this.executeConditionjpNavMemMempointDeleteMainScreen(n, hMIViewArray);
                break;
            }
            case 80231: {
                this.executeConditionjpNavMemMempointDeleteSingleScreen(n, hMIViewArray);
                break;
            }
            case 80200: {
                this.executeConditionjpNavMemMempointLoadMainScreen(n, hMIViewArray);
                break;
            }
            case 80201: {
                this.executeConditionjpNavMemMempointSearchScreen(n, hMIViewArray);
                break;
            }
            case 80236: {
                this.executeConditionjpNavMemMempointSearchListScreen(n, hMIViewArray);
                break;
            }
            case 80216: {
                this.executeConditionjpNavMemMempointStoreFormMainScreen(n, hMIViewArray);
                break;
            }
            case 80217: {
                this.executeConditionjpNavMemMempointStoreIconHomeScreen(n, hMIViewArray);
                break;
            }
            case 80218: {
                this.executeConditionjpNavMemMempointStoreIconNormalScreen(n, hMIViewArray);
                break;
            }
            case 80219: {
                this.executeConditionjpNavMemMempointStoreIconQuickScreen(n, hMIViewArray);
                break;
            }
            case 80234: {
                this.executeConditionjpNavMemMempointStoreMainScreen(n, hMIViewArray);
                break;
            }
            case 80287: {
                this.executeConditionjpNavMemMempointStoreMapConfirmScreen(n, hMIViewArray);
                break;
            }
            case 80220: {
                this.executeConditionjpNavMemMempointStoreNameInputScreen(n, hMIViewArray);
                break;
            }
            case 80222: {
                this.executeConditionjpNavMemMempointStorePhoneticInputScreen(n, hMIViewArray);
                break;
            }
            case 80235: {
                this.executeConditionjpNavMemMempointStoreSoundMenuScreen(n, hMIViewArray);
                break;
            }
            case 80242: {
                this.executeConditionjpNavMemMempointStoreSoundMenuDirectionScreen(n, hMIViewArray);
                break;
            }
            case 80237: {
                this.executeConditionjpNavMemMempointStoreSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80223: {
                this.executeConditionjpNavMemMempointStoreTelephoneInputScreen(n, hMIViewArray);
                break;
            }
            case 80291: {
                this.executeConditionjpNavMemPetrolStationFoundScreen(n, hMIViewArray);
                break;
            }
            case 80226: {
                this.executeConditionjpNavMemRouteDelSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80239: {
                this.executeConditionjpNavMemStoreHomeMaxOverwriteScreen(n, hMIViewArray);
                break;
            }
            case 80241: {
                this.executeConditionjpNavMemStoreQuickAccessMaxListScreen(n, hMIViewArray);
                break;
            }
            case 80240: {
                this.executeConditionjpNavMemStoreQuickAccessMaxOverwriteScreen(n, hMIViewArray);
                break;
            }
            case 80225: {
                this.executeConditionjpNavMemTourplanDelScreen(n, hMIViewArray);
                break;
            }
            case 80227: {
                this.executeConditionjpNavMemTourplanLoadScreen(n, hMIViewArray);
                break;
            }
            case 80306: {
                this.executeConditionjpNavMmiBrowserScreen(n, hMIViewArray);
                break;
            }
            case 80130: {
                this.executeConditionjpNavRPRouteOptScreen(n, hMIViewArray);
                break;
            }
            case 80090: {
                this.executeConditionjpNavRgAddDestFullScreen(n, hMIViewArray);
                break;
            }
            case 80089: {
                this.executeConditionjpNavRgAddOrderSetScreen(n, hMIViewArray);
                break;
            }
            case 80071: {
                this.executeConditionjpNavRgConfirmScreen(n, hMIViewArray);
                break;
            }
            case 80074: {
                this.executeConditionjpNavRgConfirmModeSelectScreen(n, hMIViewArray);
                break;
            }
            case 80091: {
                this.executeConditionjpNavRgDestFullDeleteScreen(n, hMIViewArray);
                break;
            }
            case 80069: {
                this.executeConditionjpNavRgMapDestRouteScreen(n, hMIViewArray);
                break;
            }
            case 80088: {
                this.executeConditionjpNavRgNotSuccessScreen(n, hMIViewArray);
                break;
            }
            case 80087: {
                this.executeConditionjpNavRgNotSuccessFarScreen(n, hMIViewArray);
                break;
            }
            case 80320: {
                this.executeConditionjpNavRgRestrictionImpossibleScreen(n, hMIViewArray);
                break;
            }
            case 80083: {
                this.executeConditionjpNavRouteICChoiceScreen(n, hMIViewArray);
                break;
            }
            case 80082: {
                this.executeConditionjpNavRouteICDesignationMapScreen(n, hMIViewArray);
                break;
            }
            case 80075: {
                this.executeConditionjpNavRouteICDesignationMenuScreen(n, hMIViewArray);
                break;
            }
            case 80076: {
                this.executeConditionjpNavRouteICMultiEntranceScreen(n, hMIViewArray);
                break;
            }
            case 80077: {
                this.executeConditionjpNavRouteICMultiExitScreen(n, hMIViewArray);
                break;
            }
            case 80321: {
                this.executeConditionjpNavRouteICSmartWarningScreen(n, hMIViewArray);
                break;
            }
            case 80078: {
                this.executeConditionjpNavRouteICTimeRestrictedScreen(n, hMIViewArray);
                break;
            }
            case 80325: {
                this.executeConditionjpNavRpBlockDistanceSelectScreen(n, hMIViewArray);
                break;
            }
            case 80295: {
                this.executeConditionjpNavRpBlockSelectScreen(n, hMIViewArray);
                break;
            }
            case 80294: {
                this.executeConditionjpNavRpBlockStartScreen(n, hMIViewArray);
                break;
            }
            case 80098: {
                this.executeConditionjpNavRpCalcListCompleteScreen(n, hMIViewArray);
                break;
            }
            case 80097: {
                this.executeConditionjpNavRpCalcListEmptyScreen(n, hMIViewArray);
                break;
            }
            case 80092: {
                this.executeConditionjpNavRpMainScreen(n, hMIViewArray);
                break;
            }
            case 80096: {
                this.executeConditionjpNavRpManageDeleteScreen(n, hMIViewArray);
                break;
            }
            case 80303: {
                this.executeConditionjpNavRpManageEditScreen(n, hMIViewArray);
                break;
            }
            case 80095: {
                this.executeConditionjpNavRpManageMoveScreen(n, hMIViewArray);
                break;
            }
            case 80094: {
                this.executeConditionjpNavRpManageRouteDestScreen(n, hMIViewArray);
                break;
            }
            case 80093: {
                this.executeConditionjpNavRpManageRouteListScreen(n, hMIViewArray);
                break;
            }
            case 80202: {
                this.executeConditionjpNavSetupAngleChangeScreen(n, hMIViewArray);
                break;
            }
            case 80204: {
                this.executeConditionjpNavSetupClearBankConfirmActiveScreen(n, hMIViewArray);
                break;
            }
            case 80203: {
                this.executeConditionjpNavSetupClearBankConfirmInactiveScreen(n, hMIViewArray);
                break;
            }
            case 80205: {
                this.executeConditionjpNavSetupEtaSettingAdjustScreen(n, hMIViewArray);
                break;
            }
            case 80206: {
                this.executeConditionjpNavSetupLeftMapSelScreen(n, hMIViewArray);
                break;
            }
            case 80137: {
                this.executeConditionjpNavSetupMainScreen(n, hMIViewArray);
                break;
            }
            case 80246: {
                this.executeConditionjpNavSetupMapContentsSelScreen(n, hMIViewArray);
                break;
            }
            case 80154: {
                this.executeConditionjpNavSetupMapDirectionScreen(n, hMIViewArray);
                break;
            }
            case 80153: {
                this.executeConditionjpNavSetupMapSidemenuScreen(n, hMIViewArray);
                break;
            }
            case 80142: {
                this.executeConditionjpNavSetupPOIIconOnMapSelCategoriesScreen(n, hMIViewArray);
                break;
            }
            case 80141: {
                this.executeConditionjpNavSetupPOIIconOnMapSelClassScreen(n, hMIViewArray);
                break;
            }
            case 80143: {
                this.executeConditionjpNavSetupPOIIconOnMapSelPOIScreen(n, hMIViewArray);
                break;
            }
            case 80207: {
                this.executeConditionjpNavSetupPanoramaScreen(n, hMIViewArray);
                break;
            }
            case 80132: {
                this.executeConditionjpNavSetupPresentationModeSelScreen(n, hMIViewArray);
                break;
            }
            case 80208: {
                this.executeConditionjpNavSetupRouteInfoSelScreen(n, hMIViewArray);
                break;
            }
            case 80275: {
                this.executeConditionjpNavSetupTopPoiChgCategories2Screen(n, hMIViewArray);
                break;
            }
            case 80276: {
                this.executeConditionjpNavSetupTopPoiChgSelScreen(n, hMIViewArray);
                break;
            }
            case 80274: {
                this.executeConditionjpNavSetupTopPoiChgSelCategories1Screen(n, hMIViewArray);
                break;
            }
            case 80209: {
                this.executeConditionjpNavSetupWarningsSelScreen(n, hMIViewArray);
                break;
            }
            case 80339: {
                this.executeConditionjpSdsDestLocalPOIOrderListScreen(n, hMIViewArray);
                break;
            }
            case 80310: {
                this.executeConditionjpSdsDestTelephoneNoListScreen(n, hMIViewArray);
                break;
            }
            case 80315: {
                this.executeConditionjpSdsNavConfirmMapActiveMapMenuScreen(n, hMIViewArray);
                break;
            }
            case 80311: {
                this.executeConditionjpSdsNavDestFormScreen(n, hMIViewArray);
                break;
            }
            case 80314: {
                this.executeConditionjpSdsNavDestFormTopDestScreen(n, hMIViewArray);
                break;
            }
            case 80317: {
                this.executeConditionjpSdsNavDestPoiAreaScreen(n, hMIViewArray);
                break;
            }
            case 80318: {
                this.executeConditionjpSdsNavDestPoiModeListScreen(n, hMIViewArray);
                break;
            }
            case 80332: {
                this.executeConditionjpSdsNavDestSyllabaryGenreMainScreen(n, hMIViewArray);
                break;
            }
            case 80309: {
                this.executeConditionjpSdsNavDestTelephoneListScreen(n, hMIViewArray);
                break;
            }
            case 80334: {
                this.executeConditionjpSdsNavDisambiguationAdrListScreen(n, hMIViewArray);
                break;
            }
            case 80330: {
                this.executeConditionjpSdsNavDisambiguationListScreen(n, hMIViewArray);
                break;
            }
            case 80333: {
                this.executeConditionjpSdsNavDisambiguationPoiListScreen(n, hMIViewArray);
                break;
            }
            case 80308: {
                this.executeConditionjpSdsNavMemLastSelScreen(n, hMIViewArray);
                break;
            }
            case 80331: {
                this.executeConditionjpSdsNavMemMempointLoadMainScreen(n, hMIViewArray);
                break;
            }
            case 80316: {
                this.executeConditionjpSdsNavRpRouteProfilesScreen(n, hMIViewArray);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestEditAddressSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestFormScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80855: {
                ((GroupWidgetMenuItem)array[0]).setEnabled(!evaluateCnNavDestFormScreenHomeMenuItemDisableCondition());
                break;
            }
            case 80983: {
                ((ActionWidget)array[0]).setVisible(!evaluateCnNavDestFormScreenSuspendRouteGuidanceInvisibleCondition());
                break;
            }
            case 80984: {
                ((ActionWidget)array[0]).setEnabled(!evaluateCnNavDestFormScreenResumeRouteGuidanceDisableCondition());
                ((ActionWidget)array[1]).setVisible(!evaluateCnNavDestFormScreenResumeRouteGuidanceInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestFormAddressHouseNoScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80003: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressHouseNoScreenDistrictDisableCondition());
                break;
            }
            case 80004: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressHouseNoScreenHouseDisableCondition());
                break;
            }
            case 80005: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavDestFormAddressHouseNoScreenMapPosDisableCondition());
                break;
            }
            case 80007: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressHouseNoScreenStreetDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestFormAddressIntersectionScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80009: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressIntersectionScreenDistrictDisableCondition());
                break;
            }
            case 80010: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressIntersectionScreenIntersectionDisableCondition());
                break;
            }
            case 80011: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavDestFormAddressIntersectionScreenMapPosDisableCondition());
                break;
            }
            case 80013: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestFormAddressIntersectionScreenStreetDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestNameMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80019: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestNameMainScreenAreaDisableCondition());
                break;
            }
            case 80020: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateCnNavDestNameMainScreenCategoriesDisableCondition());
                break;
            }
            case 80022: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavDestNameMainScreenStartSearchDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPOISpellerInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaCityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80028: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavDestPinyinAreaCityScreenSpellerInvisible39Condition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaCityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaProvinceScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80032: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavDestPinyinAreaProvinceScreenSpellerVisible31Condition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaProvinceListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80994: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavDestPinyinAreaSelectScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinAreaSelectListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinFacilityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinGenreLowScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinGenreMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinGenreMiddleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinInputSubListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestPinyinNameSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestTelephoneInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestZipCodeInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDestZipCodeListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavDetailsInfoPOIScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 38: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavDetailsInfoPOIScreenCallDisableCallButtonCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80046: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavDetailsInfoPOIScreenCallDisableCallButtonCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditAddressHouseSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditCityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80053: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditCityListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditCityListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditCitySelectProvinceScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditDistrictListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80062: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditDistrictListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditDistrictListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditDistrictStreetSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80066: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditDistrictStreetSelectScreenCenterVisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateCnNavEditDistrictStreetSelectScreenCenterDisableCondition());
                break;
            }
            case 80068: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditDistrictStreetSelectScreenDistrictVisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateCnNavEditDistrictStreetSelectScreenDistrictDisableCondition());
                break;
            }
            case 80070: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditDistrictStreetSelectScreenStreetVisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateCnNavEditDistrictStreetSelectScreenStreetDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditHouseNumberListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80072: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditHouseNumberListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditHouseNumberListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditIntersectionListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80083: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditIntersectionListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditIntersectionListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditNumIntersectionSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80096: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavEditNumIntersectionSelectScreenHouseDisabledCondition());
                break;
            }
            case 80097: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavEditNumIntersectionSelectScreenIntersectionDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditProvinceListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80101: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditProvinceListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditProvinceListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditStreetListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80108: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavEditStreetListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavEditStreetListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapBlockAreaStoreListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80646: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavMapBlockAreaStoreListScreenNewBlockedAreaGreyOutCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapBlockAreaStoreSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapCrosshairActiveMotorwayScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMapCrosshairActiveMotorwayScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateCnNavMapCrosshairActiveMotorwayScreenSideBarTmcCNDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapGuidanceJunction3dPatternScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMapGuidanceJunction3dPatternScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateCnNavMapGuidanceJunction3dPatternScreenSideBarTmcCNDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapGuidanceJunctionMotorwayScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMapGuidanceJunctionMotorwayScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateCnNavMapGuidanceJunctionMotorwayScreenSideBarTmcCNDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapMempointSearchScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMapSaveTourPlanNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemBlockAreaPositionEndScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemBlockAreaPositionEndScreenCnNavMemBlockAreaPositionEndScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemBlockAreaPositionStartScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemBlockAreaPositionStartScreenCnNavMemBlockAreaPositionStartScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemBlockAreaStoreNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemBlockAreaStoreNameInputScreenCnNavMemBlockAreaStoreNameInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointEditMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80616: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavMemMempointEditMainScreenSpellerInvisibleCondition());
                break;
            }
            case 80617: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateCnNavMemMempointEditMainScreenSortByInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointSearchScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointStoreMapConfirmScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarMenuWidgetEvolution)array[0]).setVisible(evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMenuCNOnlyVisibleInCNCondition());
                ((SideBarMenuWidgetEvolution)array[1]).setVisible(evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMenuJPShowOnlyInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateCnNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMagnificationCNMapMagificationDisabledCondition());
                ((SideBarMagnificationWidgetEvolution)array[1]).setEnabled(!evaluateCnNavMemMempointStoreMapConfirmScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateCnNavMemMempointStoreMapConfirmScreenSideBarOrientationCNMapOrientationDisabledCondition());
                ((SideBarOrientationWidgetEvolution)array[1]).setEnabled(!evaluateCnNavMemMempointStoreMapConfirmScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateCnNavMemMempointStoreMapConfirmScreenSideBarTmcCNDisableCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateCnNavMemMempointStoreMapConfirmScreenMagificationFixPCNShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateCnNavMemMempointStoreMapConfirmScreenMagificationValueCNShowValueCondition());
                ((LabelWidget)array[2]).setVisible(!evaluateCnNavMemMempointStoreMapConfirmScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[3]).setVisible(evaluateCnNavMemMempointStoreMapConfirmScreenMagificationValueShowValueCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateCnNavMemMempointStoreMapConfirmScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateCnNavMemMempointStoreMapConfirmScreenTitleHideCondition());
                break;
            }
            case 80986: {
                if (evaluateCnNavMemMempointStoreMapConfirmScreenCnNavMemMempointStoreMapConfirmScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointStoreNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemMempointStoreNameInputScreenCnNavMemMempointStoreNameInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointStorePhoneticInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemMempointStorePhoneticInputScreenCnNavMemMempointStorePhoneticInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemMempointStoreTelephoneInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateCnNavMemMempointStoreTelephoneInputScreenCnNavMemMempointStoreTelephoneInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavMemTourplanDelSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavRPRouteOptScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavRgConfirmScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80120: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateCnNavRgConfirmScreenShowRoutesVisible29Condition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupAnnouncementsSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80660: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateCnNavSetupAnnouncementsSelScreenAnnoucementDuringCallDisableDuringCallCondition());
                break;
            }
            case 100022: {
                ((RotaryActionWidget)array[0]).setEnabled(!evaluateCnNavSetupAnnouncementsSelScreenAttenuationOfAudioDisableCondition());
                break;
            }
            case 100023: {
                ((RotaryActionWidget)array[0]).setEnabled(!evaluateCnNavSetupAnnouncementsSelScreenVolumeAnnouncementDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupLastDestDeleteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupLeftMapSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80562: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateCnNavSetupLeftMapSelScreenMapOrientationDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80130: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateCnNavSetupMainScreenMapOrientationDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupMapContentsSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupPresentationModeSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80146: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateCnNavSetupPresentationModeSelScreenDefineStartPositionDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupRouteInfoSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80777: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateCnNavSetupRouteInfoSelScreenTollgateDisableCondition());
                break;
            }
            case 80778: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateCnNavSetupRouteInfoSelScreenLaneGuidanceDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupVolNavAudioScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditioncnNavSetupVolNavVoiceScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 69: {
                ((RotaryWidgetEvolution)array[0]).setEnabled(!evaluateCnNavSetupVolNavVoiceScreenRotaryDisableCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 100023: {
                ((RotaryWidgetEvolution)array[0]).setEnabled(!evaluateCnNavSetupVolNavVoiceScreenRotaryDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpDestLocalPOIOrderListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80150: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateJpDestLocalPOIOrderListScreenSortedByDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpDestTelephoneNoListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80152: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpDestTelephoneNoListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpFuelFeatureWarningScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmCheckDestBridgeScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmCheckDestFerryScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmCheckDestMotorwayScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmCheckDestTollScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmCheckDestTunnelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmMapMenuSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80172: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavConfirmMapMenuSelectScreenDetailedInfoInvisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavConfirmMapMenuSelectScreenDetailedInfoDisableCondition());
                break;
            }
            case 80173: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavConfirmMapMenuSelectScreenNewDestinationDisableCondition());
                break;
            }
            case 80174: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavConfirmMapMenuSelectScreenNewWaypointDisableCondition());
                break;
            }
            case 80176: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavConfirmMapMenuSelectScreenShowDestMapDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmOverScaleCautionScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavConfirmOverScaleCautionScreenJpNavConfirmOverScaleCautionScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavConfirmRerouteImpossibleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDesktopNoActiveDataScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDesktopNoAvailableDataScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDesktopNoCompatibleDataScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestCityFollowUpScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestEditAddressSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestEditCountryScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestEditMapCodeSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestFormScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80177: {
                ((ActionWidget)array[0]).setVisible(!evaluateJpNavDestFormScreenSuspendRouteGuidanceInvisibleCondition());
                break;
            }
            case 80184: {
                ((ActionWidget)array[0]).setVisible(!evaluateJpNavDestFormScreenResumeRouteGuidanceInvisibleCondition());
                ((ActionWidget)array[1]).setEnabled(!evaluateJpNavDestFormScreenResumeRouteGuidanceDisableCondition());
                break;
            }
            case 80851: {
                ((GroupWidgetMenuItem)array[0]).setEnabled(!evaluateJpNavDestFormScreenHomeMenuItemDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestFormAddressScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80208: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateJpNavDestFormAddressScreenChomeDisableCondition());
                break;
            }
            case 80210: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestFormAddressScreenMapPosDisableCondition());
                break;
            }
            case 80211: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateJpNavDestFormAddressScreenNumberDisableCondition());
                break;
            }
            case 80212: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateJpNavDestFormAddressScreenPlaceDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestFormPrototypeScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalPOINoParkingFilterVicinityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalPOINoneAlongTheRouteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalPOISelectGenreLowScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80229: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestLocalPOISelectGenreLowScreenStartSearchDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalPOISelectGenreMiddleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80233: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestLocalPOISelectGenreMiddleScreenStartSearchDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalPOISelectMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80235: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavDestLocalPOISelectMainScreenCancelAllDisableCondition());
                break;
            }
            case 80237: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestLocalPOISelectMainScreenStartSearchDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestLocalpoiNotAbleAlongTheRouteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPOIModeListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80238: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestPOIModeListScreenAlongRouteDisableAlongRouteCondition());
                break;
            }
            case 80239: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestPOIModeListScreenDestVicinityDisableDestVicinityCondition());
                break;
            }
            case 80242: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestPOIModeListScreenTopPOIsDisableTopPOISCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPOIModeLocalDestListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPOISpellerInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPOISpellerListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPinyinFacilityChainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPinyinFacilitySameNameScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPostalCodeInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestPostalCodeListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSelCityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSelHousenumberScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSelStreetAfterCityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestStreetFollowupAfterCityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryAreaCityScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80263: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavDestSyllabaryAreaCityScreenSpellerInvisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavDestSyllabaryAreaCityScreenSpellerGreyOutSpeller2Condition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryAreaCityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryAreaPrefScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80268: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavDestSyllabaryAreaPrefScreenSpellerInvisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavDestSyllabaryAreaPrefScreenSpellerGreyOutSpellerCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryAreaPrefListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryFacilityChainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryFacilityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryFacilitySameNameScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryGenreLowScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryGenreMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryGenreMiddleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80286: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDestSyllabaryMainScreenStartSearchGreyOutStartSearchCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestSyllabaryNameSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestTelephoneInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestTelephoneListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDestTopPOISelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailBuildingListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailBuildingMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80299: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavDetailBuildingMainScreenSpellerVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailBuildingSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailInfoPoiListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailsCoopParkingScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailsInfoMempointScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 38: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDetailsInfoMempointScreenCallDisableCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80304: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDetailsInfoMempointScreenCallDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailsInfoPOIScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 38: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDetailsInfoPOIScreenCallDisableCallCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80310: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavDetailsInfoPOIScreenCallDisableCallCondition());
                break;
            }
            case 80312: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavDetailsInfoPOIScreenOtherInformationHideOtherInformationCondition());
                break;
            }
            case 80313: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavDetailsInfoPOIScreenParkingListHideParkingListCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailsInfoVIcsScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80809: {
                ((MultilineLabelWidget)array[0]).setVisible(!evaluateJpNavDetailsInfoVIcsScreenInfoPlaceInvisibleCondition());
                break;
            }
            case 80812: {
                ((MultilineLabelWidget)array[0]).setVisible(!evaluateJpNavDetailsInfoVIcsScreenInfoTimeInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavDetailsParkingMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDetailsParkingMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavDetailsParkingMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavDetailsParkingMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavDetailsParkingMapScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavDetailsParkingMapScreenMagificationValueShowValueCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavDetailsParkingMapScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavDetailsParkingMapScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditAddressChomeSubSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditAddressHouseSpellerScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditBlocknumberListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80325: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditBlocknumberListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditChomeSubListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80335: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditChomeSubListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditChomeSubListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditCityListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80345: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditCityListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditCityListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditCitySelectPrefectureScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditHouseNumberListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditHouseNumberListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditPlaceNameListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80367: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditPlaceNameListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditPlaceNameListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditPrefectureListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80374: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditPrefectureListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditPrefectureListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditWardListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80378: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavEditWardListScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavEditWardListUniqueScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavInfoActiveRgScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavInfoNoPosdataScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavInfoNoRgScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavInitScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapBlockAreaStoreListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80669: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavMapBlockAreaStoreListScreenNewBlockedAreaGreyOutCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapBlockAreaStoreSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapFullScreenNormalScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarMenuWidgetEvolution)array[0]).setVisible(evaluateJpNavMapFullScreenNormalScreenSideBarMenuCNOnlyVisibleInCNCondition());
                ((SideBarMenuWidgetEvolution)array[1]).setVisible(evaluateJpNavMapFullScreenNormalScreenSideBarMenuJPShowOnlyInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMapFullScreenNormalScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarMagnificationCNMapMagificationDisabledCondition());
                ((SideBarMagnificationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarOrientationCNMapOrientationDisabledCondition());
                ((SideBarOrientationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80405: {
                ((SideBarRangeActionWidget)array[0]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarScrollCNDisableCondition());
                ((SideBarRangeActionWidget)array[1]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarScrollDisableCondition());
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarTmcCNDisableCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavMapFullScreenNormalScreenMagificationFixPCNShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavMapFullScreenNormalScreenMagificationValueCNShowValueCondition());
                ((LabelWidget)array[2]).setVisible(!evaluateJpNavMapFullScreenNormalScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[3]).setVisible(evaluateJpNavMapFullScreenNormalScreenMagificationValueShowValueCondition());
                break;
            }
            case 80799: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarContextSwitchCNDisableCondition());
                ((SideBarChoiceWidgetAsia)array[1]).setEnabled(!evaluateJpNavMapFullScreenNormalScreenSideBarContextSwitchDisableCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavMapFullScreenNormalScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavMapFullScreenNormalScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapFullscreenScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMapFullscreenScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapMempointSearchScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapMempointStoreMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80575: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavMapMempointStoreMainScreenNewMemoryPointDisableEntryCondition());
                break;
            }
            case 80576: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMapMempointStoreMainScreenSpellerInvisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavMapMempointStoreMainScreenSpellerDisableCondition());
                break;
            }
            case 80577: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateJpNavMapMempointStoreMainScreenSortByInvisibleCondition());
                ((ComboBoxWidget)array[1]).setEnabled(!evaluateJpNavMapMempointStoreMainScreenSortByDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapMempointStoreSearchListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapParkingModeScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMapParkingModeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMapParkingModeScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMapParkingModeScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80405: {
                ((SideBarRangeActionWidget)array[0]).setEnabled(!evaluateJpNavMapParkingModeScreenSideBarScrollDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapSaveTourPlanNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapSaveTourPlanSameNameScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapSaveTourPlanSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMapStackIconListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaDeleteAllScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaDeleteMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaDeleteSingleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaEditListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaEditSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaPositionEndScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMemBlockAreaPositionEndScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemBlockAreaPositionEndScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemBlockAreaPositionEndScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80986: {
                if (evaluateJpNavMemBlockAreaPositionEndScreenJpNavMemBlockAreaPositionEndScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaPositionStartScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMemBlockAreaPositionStartScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemBlockAreaPositionStartScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemBlockAreaPositionStartScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80986: {
                if (evaluateJpNavMemBlockAreaPositionStartScreenJpNavMemBlockAreaPositionStartScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaStoreFormMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemBlockAreaStoreFormMainScreenJpNavMemBlockAreaStoreFormMainScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemBlockAreaStoreNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemBlockAreaStoreNameInputScreenJpNavMemBlockAreaStoreNameInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemLastDeleteAllScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemLastDeleteMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemLastDeleteSingleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemLastSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80847: {
                ((SoftKeyWidgetEvolution)array[0]).setVisible(evaluateJpNavMemLastSelScreenSkNESetupJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[1]).setVisible(evaluateJpNavMemLastSelScreenSkSESetupJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[2]).setVisible(evaluateJpNavMemLastSelScreenSkSWSetupSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[3]).setVisible(evaluateJpNavMemLastSelScreenSkNWSetupJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[4]).setVisible(!evaluateJpNavMemLastSelScreenSkNEJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[5]).setVisible(!evaluateJpNavMemLastSelScreenSkSEJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[6]).setVisible(!evaluateJpNavMemLastSelScreenSkSWJPNaviSetupActiveCondition());
                ((SoftKeyWidgetEvolution)array[7]).setVisible(!evaluateJpNavMemLastSelScreenSkNWJPNaviSetupActiveCondition());
                if (evaluateJpNavMemLastSelScreenJpNavMemLastSelScreenJPNaviSetupActiveCondition()) {
                    ((ScreenWidget)array[8]).setKeyCode(0);
                    break;
                }
                ((ScreenWidget)array[8]).setKeyCode(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMainScreenPreviousDestinationsOffInvisibleJPCondition());
                break;
            }
            case 38: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenCallMemoryPointDisableCMPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80175: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavMemMainScreenSaveTourPlanDisableCondition());
                break;
            }
            case 80514: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMainScreenPreviousDestinationsInvisibleCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavMemMainScreenPreviousDestinationsDisablePDCondition());
                break;
            }
            case 80515: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenDeletePreviousDestinationsDisableDPDCondition());
                break;
            }
            case 80516: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenLoadMemoryPointDisableLMPCondition());
                break;
            }
            case 80517: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenCallMemoryPointDisableCMPCondition());
                break;
            }
            case 80518: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenEditMemoryPointDisableEMPCondition());
                break;
            }
            case 80519: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenDeleteMemoryPointDisableDMPCondition());
                break;
            }
            case 80520: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenPreviousStartPointDisablePSPCondition());
                break;
            }
            case 80521: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenLoadTourPlanDisableLTPCondition());
                break;
            }
            case 80522: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenDeleteTourPlanDisableDTPCondition());
                break;
            }
            case 80523: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenEditBlockedAreaDisableEBACondition());
                break;
            }
            case 80524: {
                ((SubmenuWidget)array[0]).setEnabled(evaluateJpNavMemMainScreenDeleteBlockedAreaDisableDBACondition());
                break;
            }
            case 80991: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMainScreenPreviousDestinationsOffInvisibleJPCondition());
                ((SubmenuWidget)array[1]).setEnabled(!evaluateJpNavMemMainScreenPreviousDestinationsOffDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointCallMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80605: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMempointCallMainScreenSpellerInvisibleCondition());
                break;
            }
            case 80606: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateJpNavMemMempointCallMainScreenSortByInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointDeleteAllScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointDeleteMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointDeleteSingleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80610: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMempointDeleteSingleScreenSpellerDisableCondition());
                break;
            }
            case 80611: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateJpNavMemMempointDeleteSingleScreenSortByInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointLoadMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80529: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateJpNavMemMempointLoadMainScreenSortByInvisibleCondition());
                break;
            }
            case 80530: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMempointLoadMainScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointSearchScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointSearchListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreFormMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((MultilineLabelWidget)array[0]).setVisible(evaluateJpNavMemMempointStoreFormMainScreenMapCodeNDateOnlyVisibleInJPCondition());
                ((TextfieldWidgetEvolution)array[1]).setEnabled(!evaluateJpNavMemMempointStoreFormMainScreenPhoneticTDisabledInCnVariantCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreFormMainScreenJpNavMemMempointStoreFormMainScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreIconHomeScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreIconHomeScreenJpNavMemMempointStoreIconHomeScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreIconNormalScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreIconNormalScreenJpNavMemMempointStoreIconNormalScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreIconQuickScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreIconQuickScreenJpNavMemMempointStoreIconQuickScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80618: {
                ((ComboBoxWidget)array[0]).setVisible(!evaluateJpNavMemMempointStoreMainScreenSortByInvisibleCondition());
                break;
            }
            case 80619: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpNavMemMempointStoreMainScreenSpellerInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreMapConfirmScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarMenuWidgetEvolution)array[0]).setVisible(evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMenuCNOnlyVisibleInCNCondition());
                ((SideBarMenuWidgetEvolution)array[1]).setVisible(evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMenuJPShowOnlyInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMemMempointStoreMapConfirmScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMagnificationCNMapMagificationDisabledCondition());
                ((SideBarMagnificationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavMemMempointStoreMapConfirmScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemMempointStoreMapConfirmScreenSideBarOrientationCNMapOrientationDisabledCondition());
                ((SideBarOrientationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavMemMempointStoreMapConfirmScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateJpNavMemMempointStoreMapConfirmScreenSideBarTmcCNDisableCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavMemMempointStoreMapConfirmScreenMagificationFixPCNShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavMemMempointStoreMapConfirmScreenMagificationValueCNShowValueCondition());
                ((LabelWidget)array[2]).setVisible(!evaluateJpNavMemMempointStoreMapConfirmScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[3]).setVisible(evaluateJpNavMemMempointStoreMapConfirmScreenMagificationValueShowValueCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavMemMempointStoreMapConfirmScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavMemMempointStoreMapConfirmScreenTitleHideCondition());
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreMapConfirmScreenJpNavMemMempointStoreMapConfirmScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreNameInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreNameInputScreenJpNavMemMempointStoreNameInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStorePhoneticInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStorePhoneticInputScreenJpNavMemMempointStorePhoneticInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreSoundMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80621: {
                ((SubmenuCheckBoxWidget)array[0]).setEnabled(!evaluateJpNavMemMempointStoreSoundMenuScreenDirectionForSoundGreyOutCondition());
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreSoundMenuScreenJpNavMemMempointStoreSoundMenuScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreSoundMenuDirectionScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemMempointStoreSoundMenuDirectionScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavMemMempointStoreSoundMenuDirectionScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavMemMempointStoreSoundMenuDirectionScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavMemMempointStoreSoundMenuDirectionScreenMagificationValueShowValueCondition());
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreSoundMenuDirectionScreenJpNavMemMempointStoreSoundMenuDirectionScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            case 81032: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavMemMempointStoreSoundMenuDirectionScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreSuccessScreenJpNavMemMempointStoreSuccessScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemMempointStoreTelephoneInputScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemMempointStoreTelephoneInputScreenJpNavMemMempointStoreTelephoneInputScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemPetrolStationFoundScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemRouteDelSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemStoreHomeMaxOverwriteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemStoreHomeMaxOverwriteScreenJpNavMemStoreHomeMaxOverwriteScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemStoreQuickAccessMaxListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemStoreQuickAccessMaxListScreenJpNavMemStoreQuickAccessMaxListScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemStoreQuickAccessMaxOverwriteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80986: {
                if (evaluateJpNavMemStoreQuickAccessMaxOverwriteScreenJpNavMemStoreQuickAccessMaxOverwriteScreenNoSKHighlightedCondition()) {
                    ((ScreenWidget)array[0]).setDefaultSK(0);
                    break;
                }
                ((ScreenWidget)array[0]).setDefaultSK(9);
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemTourplanDelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMemTourplanLoadScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavMmiBrowserScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavMmiBrowserScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRPRouteOptScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgAddDestFullScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestFormPrototypeScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgAddOrderSetScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgConfirmScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80429: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRgConfirmScreenIcDesignationDisabledCondition());
                ((SubmenuWidget)array[1]).setVisible(!evaluateJpNavRgConfirmScreenIcDesignationVisibleCondition());
                break;
            }
            case 80432: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRgConfirmScreenShowRoutesDisabledCondition());
                ((SubmenuWidget)array[1]).setVisible(!evaluateJpNavRgConfirmScreenShowRoutesVisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgConfirmModeSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgDestFullDeleteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgMapDestRouteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarLeftWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenSideBarLeftMenuCNShowOnlyInCNCondition());
                ((SideBarLeftWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenSideBarLeftMenuJPShowOnlyInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRgMapDestRouteScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80404: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton5notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton5highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton5ElementActiveCondition());
                ((DecoratorWidget)array[3]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton4notavailableElementActiveCondition());
                ((DecoratorWidget)array[4]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton4highlightedElementActiveCondition());
                ((DecoratorWidget)array[5]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton4ElementActiveCondition());
                ((DecoratorWidget)array[6]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton3notavailableElementActiveCondition());
                ((DecoratorWidget)array[7]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton3highlightedElementActiveCondition());
                ((DecoratorWidget)array[8]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton3ElementActiveCondition());
                ((DecoratorWidget)array[9]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton2notavailableElementActiveCondition());
                ((DecoratorWidget)array[10]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton2highlightedElementActiveCondition());
                ((DecoratorWidget)array[11]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton2ElementActiveCondition());
                ((DecoratorWidget)array[12]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton1notavailableElementActiveCondition());
                ((DecoratorWidget)array[13]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton1highlightedElementActiveCondition());
                ((DecoratorWidget)array[14]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton1ElementActiveCondition());
                break;
            }
            case 80792: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavRgMapDestRouteScreenTollLengthTextCNInvisibleIfInvalidCNCondition());
                ((LabelWidget)array[1]).setVisible(!evaluateJpNavRgMapDestRouteScreenTollLengthTextInvisibleIfInvalidCondition());
                break;
            }
            case 81026: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton1notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton1highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton1ElementActiveCondition());
                break;
            }
            case 81027: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton2notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton2highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton2ElementActiveCondition());
                break;
            }
            case 81028: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton3notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton3highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton3ElementActiveCondition());
                break;
            }
            case 81029: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton4notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton4highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton4ElementActiveCondition());
                break;
            }
            case 81030: {
                ((DecoratorWidget)array[0]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton5notavailableElementActiveCondition());
                ((DecoratorWidget)array[1]).setVisible(evaluateJpNavRgMapDestRouteScreenRouteButton5highlightedElementActiveCondition());
                ((DecoratorWidget)array[2]).setVisible(!evaluateJpNavRgMapDestRouteScreenRouteButton5ElementActiveCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgNotSuccessScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgNotSuccessFarScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRgRestrictionImpossibleScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICChoiceScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRouteICChoiceScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80999: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavRouteICChoiceScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavRouteICChoiceScreenTitleInvisibleCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICDesignationMapScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRouteICDesignationMapScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMapScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMapScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICDesignationMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80437: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMenuScreenChangeBothGreyoutCondition());
                break;
            }
            case 80438: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMenuScreenEntranceCancelGreyoutCondition());
                break;
            }
            case 80439: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMenuScreenEntranceChangeDisableCondition());
                break;
            }
            case 80440: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMenuScreenExitCancelGreyoutCondition());
                break;
            }
            case 80441: {
                ((TextfieldWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRouteICDesignationMenuScreenExitChangeDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICMultiEntranceScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICMultiExitScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICSmartWarningScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRouteICTimeRestrictedScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpBlockDistanceSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpBlockSelectScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRpBlockSelectScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpBlockSelectScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpBlockSelectScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpBlockStartScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRpBlockStartScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpBlockStartScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpBlockStartScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpCalcListCompleteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpCalcListEmptyScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SubmenuWidget)array[0]).setVisible(evaluateJpNavRpMainScreenIcDesignationHUTypeAsiaJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80445: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpMainScreenIcDesignationDisableCondition());
                break;
            }
            case 80446: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpMainScreenManageTourplanDisableCondition());
                break;
            }
            case 80448: {
                ((SubmenuCheckBoxWidget)array[0]).setEnabled(!evaluateJpNavRpMainScreenRouteBlockingDisableCondition());
                break;
            }
            case 80450: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpMainScreenRouteListDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpManageDeleteScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpManageEditScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarMenuWidgetEvolution)array[0]).setVisible(evaluateJpNavRpManageEditScreenSideBarMenuCNOnlyVisibleInCNCondition());
                ((SideBarMenuWidgetEvolution)array[1]).setVisible(evaluateJpNavRpManageEditScreenSideBarMenuJPShowOnlyInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavRpManageEditScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavRpManageEditScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpManageEditScreenSideBarMagnificationCNMapMagificationDisabledCondition());
                ((SideBarMagnificationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavRpManageEditScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavRpManageEditScreenSideBarOrientationCNMapOrientationDisabledCondition());
                ((SideBarOrientationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavRpManageEditScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateJpNavRpManageEditScreenSideBarTmcCNDisableCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavRpManageEditScreenMagificationFixPCNShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavRpManageEditScreenMagificationValueCNShowValueCondition());
                ((LabelWidget)array[2]).setVisible(!evaluateJpNavRpManageEditScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[3]).setVisible(evaluateJpNavRpManageEditScreenMagificationValueShowValueCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavRpManageEditScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavRpManageEditScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpManageMoveScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpManageRouteDestScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80456: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpManageRouteDestScreenDeleteDeleteCondition());
                break;
            }
            case 80457: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpManageRouteDestScreenEditDisabledCondition());
                break;
            }
            case 80458: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpManageRouteDestScreenMoveDisableCondition());
                break;
            }
            case 80459: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavRpManageRouteDestScreenRestartDisabledCondition());
                break;
            }
            case 80461: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateJpNavRpManageRouteDestScreenTempProfDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavRpManageRouteListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupAngleChangeScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupClearBankConfirmActiveScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupClearBankConfirmInactiveScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupEtaSettingAdjustScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupLeftMapSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80540: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateJpNavSetupLeftMapSelScreenMapOrientationDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80479: {
                ((ComboBoxWidget)array[0]).setEnabled(!evaluateJpNavSetupMainScreenMapOrientationDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupMapContentsSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupMapDirectionScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavSetupMapDirectionScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMapDirectionScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMapDirectionScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMapDirectionScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavSetupMapDirectionScreenMagificationValueShowValueCondition());
                break;
            }
            case 80981: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavSetupMapDirectionScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavSetupMapDirectionScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupMapSidemenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavSetupMapSidemenuScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMapSidemenuScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMapSidemenuScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMapSidemenuScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavSetupMapSidemenuScreenMagificationValueShowValueCondition());
                break;
            }
            case 80982: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavSetupMapSidemenuScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavSetupMapSidemenuScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupPOIIconOnMapSelCategoriesScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupPOIIconOnMapSelClassScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80492: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavSetupPOIIconOnMapSelClassScreenSelectionButtonDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupPOIIconOnMapSelPOIScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupPanoramaScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SideBarMenuWidgetEvolution)array[0]).setVisible(evaluateJpNavSetupPanoramaScreenSideBarMenuCNOnlyVisibleInCNCondition());
                ((SideBarMenuWidgetEvolution)array[1]).setVisible(evaluateJpNavSetupPanoramaScreenSideBarMenuJPOnlyVisibleInJPCondition());
                break;
            }
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavSetupPanoramaScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80399: {
                ((SideBarMagnificationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupPanoramaScreenSideBarMagnificationCNMapMagificationDisabledCondition());
                ((SideBarMagnificationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupPanoramaScreenSideBarMagnificationMapMagificationDisabledCondition());
                break;
            }
            case 80402: {
                ((SideBarOrientationWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupPanoramaScreenSideBarOrientationCNMapOrientationDisabledCondition());
                ((SideBarOrientationWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupPanoramaScreenSideBarOrientationMapOrientationDisabledCondition());
                break;
            }
            case 80406: {
                ((SideBarChoiceWidgetAsia)array[0]).setEnabled(!evaluateJpNavSetupPanoramaScreenSideBarTmcCNDisableCondition());
                break;
            }
            case 80796: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupPanoramaScreenMagificationFixPCNShowFixPCondition());
                ((LabelWidget)array[1]).setVisible(evaluateJpNavSetupPanoramaScreenMagificationValueCNShowValueCondition());
                ((LabelWidget)array[2]).setVisible(!evaluateJpNavSetupPanoramaScreenMagificationFixPShowFixPCondition());
                ((LabelWidget)array[3]).setVisible(evaluateJpNavSetupPanoramaScreenMagificationValueShowValueCondition());
                break;
            }
            case 80820: {
                ((TopBarWidgetEvolution)array[0]).setVisible(!evaluateJpNavSetupPanoramaScreenTopbarRightHideCondition());
                ((TopBarWidgetEvolution)array[1]).setVisible(!evaluateJpNavSetupPanoramaScreenTitleHideCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupPresentationModeSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80505: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpNavSetupPresentationModeSelScreenDefineStartPositionDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupRouteInfoSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80545: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateJpNavSetupRouteInfoSelScreenLaneGuidanceDisableCondition());
                break;
            }
            case 80548: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateJpNavSetupRouteInfoSelScreenVicsDisableCondition());
                break;
            }
            case 80775: {
                ((CheckBoxWidget)array[0]).setEnabled(!evaluateJpNavSetupRouteInfoSelScreenTollgateDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupTopPoiChgCategories2Screen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupTopPoiChgSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupTopPoiChgSelCategories1Screen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80685: {
                ((ActionWidget)array[0]).setEnabled(!evaluateJpNavSetupTopPoiChgSelCategories1ScreenCancelAllDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpNavSetupWarningsSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 61: {
                ((SoftKeyWidgetEvolution)array[0]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(evaluateJpNavSetupMainScreenSkSWAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[2]).setEnabled(evaluateJpNavSetupMainScreenSkSEAppSettingsInitializedCondition());
                ((SoftKeyWidgetEvolution)array[3]).setEnabled(evaluateJpNavSetupMainScreenSkNEAppSettingsInitializedCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 79: {
                ((LabelWidget)array[0]).setVisible(!evaluateJpNavSetupMainScreenSkNWLabelTimeSettingsSoftleyhideCondition());
                ((SoftKeyWidgetEvolution)array[1]).setEnabled(!evaluateJpNavSetupMainScreenSkNWTimeSettingsSoftkeygreyoutCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsDestLocalPOIOrderListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsDestTelephoneNoListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavConfirmMapActiveMapMenuScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80880: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpSdsNavConfirmMapActiveMapMenuScreenNewDestinationDisableCondition());
                break;
            }
            case 80881: {
                ((SubmenuWidget)array[0]).setEnabled(!evaluateJpSdsNavConfirmMapActiveMapMenuScreenNewWaypointDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestFormScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SubmenuWidget)array[0]).setVisible(!evaluateJpSdsNavDestFormScreenMapCodeInvisibleInCNCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            case 80851: {
                ((GroupWidgetMenuItem)array[0]).setEnabled(!evaluateJpSdsNavDestFormScreenHomeMenuItemDisableCondition());
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestFormTopDestScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestPoiAreaScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestPoiModeListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestSyllabaryGenreMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDestTelephoneListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDisambiguationAdrListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDisambiguationListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavDisambiguationPoiListScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavMemLastSelScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavMemMempointLoadMainScreen(final int n, final HMIView[] array) {
        switch (n) {
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    public void executeConditionjpSdsNavRpRouteProfilesScreen(final int n, final HMIView[] array) {
        switch (n) {
            case -1: {
                ((SubmenuWidget)array[0]).setVisible(evaluateJpSdsNavRpRouteProfilesScreenAlternativeJpOnlyVisibleInJPCondition());
                ((SubmenuWidget)array[1]).setVisible(evaluateJpSdsNavRpRouteProfilesScreenAvoidTollCnOnlyVisibleInCNCondition());
                ((SubmenuWidget)array[2]).setVisible(evaluateJpSdsNavRpRouteProfilesScreenPreferTollJpOnlyVisibleInJPCondition());
                break;
            }
            case 65: {
                ((TemperatureCellWidget)array[0]).setVisible(evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureVisibleCondition());
                break;
            }
            case 86: {
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowHighCondition()) {
                    ((TemperatureCellWidget)array[0]).setFormat(2);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowLowCondition()) {
                    ((TemperatureCellWidget)array[1]).setFormat(1);
                }
                if (evaluateJpNavDestTelephoneInputScreenTemperatureCellTemperatureShowValueCondition()) {
                    ((TemperatureCellWidget)array[2]).setFormat(0);
                    break;
                }
                break;
            }
            default:
        }
    }
    static {
        refWidgets = new AbstractWidget[73];
    }
}
