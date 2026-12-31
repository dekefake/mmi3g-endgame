/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.base.Framework;
import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.model.HMIModel;
import de.audi.atip.hmi.model.IconCell;
import de.audi.atip.hmi.model.IntegerListCell;
import de.audi.atip.hmi.model.ListCell;
import de.audi.atip.hmi.model.ListRow;
import de.audi.atip.hmi.model.LongListCell;
import de.audi.atip.hmi.model.ModelGroup;
import de.audi.atip.hmi.model.TextListCell;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.hmi.modelaccess.DataModelApp;
import de.audi.atip.hmi.modelaccess.LabelModelApp;
import de.audi.atip.hmi.modelaccess.ListModelApp;
import de.audi.atip.hmi.modelaccess.MatchspellerModelApp;
import de.audi.atip.hmi.modelaccess.MatchspellerModelGUI;
import de.audi.atip.hmi.modelaccess.MetricsModelApp;
import de.audi.atip.hmi.modelaccess.RangeModelApp;
import de.audi.atip.hmi.modelaccess.SlidingListModelApp;
import de.audi.atip.hmi.modelaccess.SpellerModelAsiaApp;
import de.audi.atip.hmi.modelaccess.TextfieldModelApp;
import de.audi.atip.log.LogChannel;
import de.audi.atip.metrics.DateMetric;
import de.audi.atip.metrics.Distance;
import de.audi.atip.metrics.Metrics;
import de.audi.tghu.navasia.app.ListConfigurator;
import de.audi.tghu.navasia.app.NavAsiaListRow;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.ScreenGroups;
import de.audi.tghu.navasia.app.services.NavServices;
import java.util.Date;
import org.dsi.ifc.modelapi.ListRowData;
public class NavAsiaModelUpdater {
    private LogChannel log;
    private NavAsiaModelBank modelBank;
    private HMIService hmiService;
    private ModelGroup leftSidebarModelGroup;
    public NavAsiaModelUpdater(LogChannel logChannel, NavAsiaModelBank navAsiaModelBank) {
        this.log = logChannel;
        this.modelBank = navAsiaModelBank;
        this.hmiService = Framework.getHMIService();
        this.configureModelGroups();
    }
    private void configureModelGroups() {
        this.leftSidebarModelGroup = new ModelGroup();
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80786)));
        this.leftSidebarModelGroup.add((LabelModelApp)((Object)this.modelBank.getModel(80787)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80789)));
        this.leftSidebarModelGroup.add((LabelModelApp)((Object)this.modelBank.getModel(80788)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80389)));
        this.leftSidebarModelGroup.add((LabelModelApp)((Object)this.modelBank.getModel(80793)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80792)));
        this.leftSidebarModelGroup.add((MetricsModelApp)((Object)this.modelBank.getModel(80791)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80386)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80387)));
        this.leftSidebarModelGroup.add((ChoiceModelApp)((Object)this.modelBank.getModel(80388)));
        this.leftSidebarModelGroup.add((MetricsModelApp)((Object)this.modelBank.getModel(80393)));
        this.leftSidebarModelGroup.add((MetricsModelApp)((Object)this.modelBank.getModel(80392)));
        this.leftSidebarModelGroup.add((RangeModelApp)((Object)this.modelBank.getModel(80404)));
    }
    public void showScreen(int n, boolean bl) {
        int n2 = ((ChoiceModelApp)((Object)this.modelBank.getModel(80469))).getValue();
        if (NavAsiaModelUpdater.isSameScreenGroup(n2, n)) {
            this.log.log(10000000, "NavAsiaModelUpdater#showScreen(): currentScreenID (%1) and newScreenID (%2) both belong to the same screen group, request will be ignored!", (long)n2, (long)n);
        } else {
            ((ChoiceModelApp)((Object)this.modelBank.getModel(80424))).setValue(bl ? 1 : 0);
            ((ChoiceModelApp)((Object)this.modelBank.getModel(80469))).setValue(n);
        }
        boolean bl3 = ((RangeModelApp)((Object)this.modelBank.getModel(80401))).getPressed();
        boolean bl2 = n == 80281 || n == 80286 || n == 80140;
        if (bl2 != bl3) {
            ((RangeModelApp)((Object)this.modelBank.getModel(80401))).setPressed(bl2);
        }
        boolean bl5 = n == 80086;
        ((ChoiceModelApp)((Object)this.modelBank.getModel(80796))).setValue(bl5 ? 1 : 0);
    }
    public void showInfoScreen(int n, boolean bl) {
        ((ChoiceModelApp)((Object)this.modelBank.getModel(80694))).setValue(bl ? 1 : 0);
        ((ChoiceModelApp)((Object)this.modelBank.getModel(80693))).setValue(n);
    }
    public void showPopup(int n) {
        ((ChoiceModelApp)((Object)this.modelBank.getModel(80695))).setValue(n);
        this.hmiService.showPopup(90001);
    }
    public void removePopup() {
        this.hmiService.removePopup(90001);
    }
    public void setTextfield(int n, String string) {
        if (n == 80675 && string.indexOf("\r\n") > 0) {
            int n2 = string.indexOf("\r\n");
            ((TextfieldModelApp)((Object)this.modelBank.getModel(n))).setText1(string.substring(0, n2));
            ((TextfieldModelApp)((Object)this.modelBank.getModel(n))).setText2(string.substring(n2 + 2));
        } else {
            ((TextfieldModelApp)((Object)this.modelBank.getModel(n))).setText1(string);
        }
    }
    public void setChoiceValue(int n, int n2) {
        ChoiceModelApp choiceModelApp;
        ((ChoiceModelApp)((Object)this.modelBank.getModel(n))).setValue(n2);
        switch (n) {
            case 80159: {
                choiceModelApp = Framework.getSysApp().getModelBank().combiNavDistanceToNextManeuverBargraphChoice;
                break;
            }
            case 80654: {
                choiceModelApp = Framework.getSysApp().getModelBank().combiNavStreetModeChoice;
                break;
            }
            case 80415: {
                choiceModelApp = Framework.getSysApp().getModelBank().naviReady2navigateChoice;
                break;
            }
            case 80768: {
                choiceModelApp = null;
                if (n2 == 1) {
                    HMIModel hMIModel = Framework.getHMIService().getModel(70185);
                    if (hMIModel != null) {
                        hMIModel.setStatus(1);
                    }
                } else if (n2 == 2) {
                    this.hmiService.fireSMEvent(0, 1060);
                }
                break;
            }
            default: {
                choiceModelApp = null;
            }
        }
        if (choiceModelApp != null) {
            this.log.log(10000000, "NavAsiaModelUpdater#setChoiceValue( %1 ): Mapping model %2 to %3", (long)n2, (long)n, (long)choiceModelApp.getID());
            choiceModelApp.setValue(n2);
        }
    }
    public void setLabel(int n, String string) {
        String string2 = string;
        LabelModelApp labelModelApp;
        if (n == 80048 || n == 80737 || n == 80270 || n == 80275 || n == 80306 || n == 80315 || n == 80803 || n == 80815 || n == 80801 || n == 80878 || n == 80852 || n == 80856 || n == 80902 || n == 80903) {
            string2 = NavServices.getIconDirectory() + "/" + string2;
        }
        ((LabelModelApp)((Object)this.modelBank.getModel(n))).setText(string2);
        switch (n) {
            case 80156: {
                labelModelApp = Framework.getSysApp().getModelBank().combiNavCurrentStreetLabel;
                break;
            }
            case 80653: {
                labelModelApp = Framework.getSysApp().getModelBank().combiNavTurnToStreetLabel;
                break;
            }
            case 80508: {
                labelModelApp = Framework.getSysApp().getModelBank().settingsVersionNaviDBVersionLabel;
                break;
            }
            case 80509: {
                labelModelApp = Framework.getSysApp().getModelBank().settingsVersionMediaVersionLabel;
                break;
            }
            default: {
                labelModelApp = null;
            }
        }
        if (labelModelApp != null) {
            this.log.log(10000000, "NavAsiaModelUpdater#setLabel( %1 ): Mapping model %2 to %3", (Object)string2, (long)n, (long)labelModelApp.getID());
            labelModelApp.setText(string2);
        }
    }
    public void setRangeLimits(int n, int n2, int n3) {
        ((RangeModelApp)((Object)this.modelBank.getModel(n))).setLimits(n2, n3, 1);
    }
    public void setRangeValue(int n, int n2) {
        ((RangeModelApp)((Object)this.modelBank.getModel(n))).setValue(n2);
        if (n == 80404) {
            this.leftSidebarModelGroup.flush();
        }
    }
    public void setText(int n, String string, String string2) {
        ((SpellerModelAsiaApp)((Object)this.modelBank.getModel(n))).setText(string, string2);
        ((SpellerModelAsiaApp)((Object)this.modelBank.getModel(n))).setStatus(1);
    }
    public void setMatchSpellerData(int n, String string, String string2, String string3, boolean bl, int n2) {
        MatchspellerModelApp matchspellerModelApp = (MatchspellerModelApp)((Object)this.modelBank.getModel(n));
        matchspellerModelApp.setCompletionText(string3);
        matchspellerModelApp.setUniqueMatch(bl);
        if (n2 == 0) {
            matchspellerModelApp.setValidChars(string);
        } else if (n2 == 1) {
            matchspellerModelApp.setValidChars(string, 1);
        } else if (n2 == 2) {
            matchspellerModelApp.setValidChars(string, 0);
        } else {
            this.log.log(10000000, "NavAsiaModelUpdater#setMatchSpellerData(): invalid setting for isDeleteAvailable: %1", (long)n2);
        }
        matchspellerModelApp.setText(string2);
        matchspellerModelApp.setStatus(1);
    }
    public void setMatchCount(int n, int n2) {
        if (n == 80203) {
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setMatchCount(1, 0);
            int n3 = ((MatchspellerModelGUI)((Object)this.modelBank.getModel(n))).getDeleteButtonState();
            String string = ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).getValidChars();
            int n4 = n2 == -1 ? 0 : 1;
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setValidChars(string, n3, n4);
        } else if (n == 80289 || n == 80762) {
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setMatchCount(n2);
            int n5 = ((MatchspellerModelGUI)((Object)this.modelBank.getModel(n))).getDeleteButtonState();
            String string = ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).getValidChars();
            int n6 = n2 == -1 ? 0 : 1;
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setValidChars(string, n5, n6);
        } else if (n == 80287 || n == 80041) {
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setMatchCount(1, 0);
        } else {
            ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setMatchCount(n2);
        }
    }
    public void setMetricsInvalid(int n) {
        MetricsModelApp metricsModelApp;
        switch (n) {
            case 80157: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavDistanceToDestinationMetrics;
                break;
            }
            case 80158: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavDistanceToNextManeuverMetrics;
                break;
            }
            case 80160: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavETAMetrics;
                break;
            }
            default: {
                metricsModelApp = null;
            }
        }
        if (metricsModelApp != null) {
            this.log.log(10000000, "NavAsiaModelUpdater#setMetricsInvalid(): Mapping model %1 to %2", (long)n, (long)metricsModelApp.getID());
            metricsModelApp.setStatus(3);
        }
        ((MetricsModelApp)((Object)this.modelBank.getModel(n))).setStatus(3);
        this.setMetricsValue(n, 0L, false);
    }
    public void setMetricsValue(int n, long l) {
        this.setMetricsValue(n, l, true);
    }
    public void setMetricsValue(int n, long l, boolean bl) {
        MetricsModelApp metricsModelApp2 = (MetricsModelApp)((Object)this.modelBank.getModel(n));
        MetricsModelApp metricsModelApp;
        Metrics metrics;
        switch (n) {
            case 80157: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavDistanceToDestinationMetrics;
                metrics = new Distance((float)l / 1000.0f, 1);
                break;
            }
            case 80158: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavDistanceToNextManeuverMetrics;
                metrics = new Distance((float)l / 1000.0f, 1);
                break;
            }
            case 80160: {
                metricsModelApp = Framework.getSysApp().getModelBank().combiNavETAMetrics;
                metrics = new DateMetric(new Date(l), 1);
                break;
            }
            default: {
                metricsModelApp = null;
                metrics = null;
            }
        }
        if (metricsModelApp != null) {
            this.log.log(10000000, "NavAsiaModelUpdater#setMetricsValue( %1 ): Mapping model %2 to %3", l, (long)n, (long)metricsModelApp.getID());
            metricsModelApp.setMetric(metrics);
        }
        switch (n) {
            case 80394: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80395: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80396: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80397: {
                metricsModelApp2.setMetric(new DateMetric(new Date(l), 1));
                break;
            }
            case 80398: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80400: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80392: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80393: {
                metricsModelApp2.setMetric(new DateMetric(new Date(l), 1));
                break;
            }
            case 80412: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80408: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80409: {
                metricsModelApp2.setMetric(new DateMetric(new Date(l), 1));
                break;
            }
            case 80798: {
                metricsModelApp2.setMetric(new DateMetric(new Date(l), 1));
                break;
            }
            case 80410: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80791: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 81019: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80157: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80158: {
                metricsModelApp2.setMetric(new Distance((float)l / 1000.0f, 1));
                break;
            }
            case 80160: {
                metricsModelApp2.setMetric(new DateMetric(new Date(l), 1));
                break;
            }
            default: {
                this.log.log(100000, "NavAsiaModelUpdater#setMetricsValue(): modelID %1 not supported.", (long)n);
            }
        }
        if (bl) {
            metricsModelApp2.setStatus(1);
            if (metricsModelApp != null) {
                metricsModelApp.setStatus(1);
            }
        }
    }
    public void setListData(final int n, final ListRowData[] array) {
        final int[] listConfig = ListConfigurator.getListConfig(n);
        if (listConfig == null) {
            this.log.log(100000, "NavAsiaModelUpdater#setListData(): list configuration could not be found for model with id %1", n);
            return;
        }
        final ListCell[][] buildListCells = this.buildListCells(array, listConfig, n);
        if (buildListCells == null) {
            this.log.log(10000, "NavAsiaModelUpdater#setListData(): listCells for list model could not be created.");
            return;
        }
        final ListModelApp listModelApp = (ListModelApp)this.modelBank.getModel(n);
        listModelApp.beginTransaction();
        listModelApp.clear();
        if (n == 80659 || n == 80951) {
            for (int i = 0; i < buildListCells.length; ++i) {
                if (((IntegerListCell)buildListCells[i][0]).getValue() == 8 && Framework.getSysApp().getModelBank().phoneReady2PhoneChoice.getValue() == 0) {
                    ((IntegerListCell)buildListCells[i][1]).setValue(0);
                }
            }
        }
        for (int j = 0; j < buildListCells.length; ++j) {
            listModelApp.addRow(buildListCells[j]);
        }
        listModelApp.endTransaction();
    }
    public void setSlidingListData(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl, boolean bl2) {
        int[] nArray = ListConfigurator.getListConfig(n);
        if (nArray == null) {
            this.log.log(100000, "NavAsiaModelUpdater#setSlidingListData(): list configuration could not be found for model with id %1", (long)n);
            return;
        }
        ListRow[] listRowArray = this.buildSlidingListRows(listRowDataArray, nArray, lArray, n);
        if (listRowArray == null) {
            this.log.log(10000, "NavAsiaModelUpdater#setSlidingListData(): slidingListRows for list model could not be created.");
            return;
        }
        SlidingListModelApp slidingListModelApp = (SlidingListModelApp)((Object)this.modelBank.getModel(n));
        slidingListModelApp.set(listRowArray, bl, bl2, 20);
    }
    public void updateSlidingListRow(int n, ListRowData listRowData, long l) {
        int[] nArray = ListConfigurator.getListConfig(n);
        if (nArray == null) {
            this.log.log(100000, "NavAsiaModelUpdater#updateSlidingListRow(): list configuration could not be found for model with id %1", (long)n);
            return;
        }
        ListRow[] listRowArray = this.buildSlidingListRows(new ListRowData[]{listRowData}, nArray, new long[]{l}, n);
        if (listRowArray == null) {
            this.log.log(10000, "NavAsiaModelUpdater#updateSlidingListRow(): slidingListRow for list model could not be created.");
            return;
        }
        SlidingListModelApp slidingListModelApp = (SlidingListModelApp)((Object)this.modelBank.getModel(n));
        slidingListModelApp.updateRows(listRowArray);
    }
    public void fillListBufferAtStart(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        int[] nArray = ListConfigurator.getListConfig(n);
        if (nArray == null) {
            this.log.log(100000, "NavAsiaModelUpdater#fillListBufferAtStart(): list configuration could not be found for model with id %1", (long)n);
            return;
        }
        ListRow[] listRowArray = this.buildSlidingListRows(listRowDataArray, nArray, lArray, n);
        if (listRowArray == null) {
            this.log.log(10000, "NavAsiaModelUpdater#fillListBufferAtStart(): slidingListRows for list model could not be created.");
            return;
        }
        SlidingListModelApp slidingListModelApp = (SlidingListModelApp)((Object)this.modelBank.getModel(n));
        slidingListModelApp.appendAtStart(listRowArray, bl);
    }
    public void fillListBufferAtEnd(int n, long[] lArray, ListRowData[] listRowDataArray, boolean bl) {
        int[] nArray = ListConfigurator.getListConfig(n);
        if (nArray == null) {
            this.log.log(100000, "NavAsiaModelUpdater#fillListBufferAtEnd(): list configuration could not be found for model with id %1", (long)n);
            return;
        }
        ListRow[] listRowArray = this.buildSlidingListRows(listRowDataArray, nArray, lArray, n);
        if (listRowArray == null) {
            this.log.log(10000, "NavAsiaModelUpdater#fillListBufferAtEnd(): slidingListRows for list model could not be created.");
            return;
        }
        SlidingListModelApp slidingListModelApp = (SlidingListModelApp)((Object)this.modelBank.getModel(n));
        slidingListModelApp.appendAtEnd(listRowArray, bl);
    }
    public void setRGIData(int n, short[] sArray) {
        ((DataModelApp)((Object)this.modelBank.getModel(n))).set(sArray);
        if (n == 80161) {
            Framework.getSysApp().getModelBank().combiNavRGIData.set(sArray);
        }
    }
    public void setModelEnabled(final int n, final boolean b) {
        final boolean b2 = this.modelBank.getModel(n).getStatus() == 0 || this.modelBank.getModel(n).getStatus() == 1;
        final int status = b ? (b2 ? 0 : 2) : (b2 ? 1 : 3);
        this.log.log(10000000, "NavAsiaModelUpdater#setModelEnabled(): modelID: %2, newStatus value: %1", status, n);
        this.modelBank.getModel(n).setStatus(status);
    }
    public void setVisible(int n, boolean bl) {
        boolean bl2 = this.modelBank.getModel(n).getStatus() == 0 || this.modelBank.getModel(n).getStatus() == 2;
        int n2 = bl2 ? (bl ? 0 : 2) : (bl ? 1 : 3);
        this.log.log(10000000, "NavAsiaModelUpdater#setVisible(): modelID: %2, newStatus value: %1", (long)n2, (long)n);
        this.modelBank.getModel(n).setStatus(n2);
    }
    public void setSelected(int n, int n2) {
        ((ListModelApp)((Object)this.modelBank.getModel(n))).setSelected(n2);
    }
    private ListCell[][] buildListCells(ListRowData[] listRowDataArray, int[] nArray, int n) {
        ListCell[][] listCellArray = new ListCell[listRowDataArray.length][];
        for (int i = 0; i < listRowDataArray.length; ++i) {
            if (nArray.length != listRowDataArray[i].getListCellData().length) {
                this.log.log(10000, "NavAsiaModelUpdater#buildListCells(): wrong number of list columns in row %1", (long)i);
                return null;
            }
            listCellArray[i] = new ListCell[listRowDataArray[i].getListCellData().length];
            block7: for (int j = 0; j < nArray.length; ++j) {
                switch (nArray[j]) {
                    case 0: {
                        listCellArray[i][j] = new LongListCell(listRowDataArray[i].getListCellData()[j].getLongListCellData());
                        continue block7;
                    }
                    case 1: {
                        listCellArray[i][j] = new TextListCell(listRowDataArray[i].getListCellData()[j].getTextListCellData());
                        continue block7;
                    }
                    case 2: {
                        listCellArray[i][j] = new IntegerListCell((int)listRowDataArray[i].getListCellData()[j].getLongListCellData());
                        continue block7;
                    }
                    case 3: {
                        String string2 = NavServices.getIconDirectory() + "/" + listRowDataArray[i].getListCellData()[j].getTextListCellData();
                        IconCell iconCell = new IconCell(string2);
                        String string;
                        int n6;
                        int n5;
                        int n4;
                        int n3;
                        int n2;
                        if (n == 80444) {
                            string = listRowDataArray[i].getListCellData()[6].getTextListCellData();
                            n6 = (int)listRowDataArray[i].getListCellData()[7].getLongListCellData();
                            n5 = (int)listRowDataArray[i].getListCellData()[8].getLongListCellData();
                            n4 = (int)listRowDataArray[i].getListCellData()[9].getLongListCellData();
                            n3 = (int)listRowDataArray[i].getListCellData()[10].getLongListCellData();
                            n2 = (int)listRowDataArray[i].getListCellData()[11].getLongListCellData();
                            iconCell = new IconCell(string2, string, n6, n5, n4, n3, n2);
                        } else if (n == 80899) {
                            string = listRowDataArray[i].getListCellData()[2].getTextListCellData();
                            n6 = (int)listRowDataArray[i].getListCellData()[3].getLongListCellData();
                            n5 = (int)listRowDataArray[i].getListCellData()[4].getLongListCellData();
                            n4 = (int)listRowDataArray[i].getListCellData()[5].getLongListCellData();
                            n3 = (int)listRowDataArray[i].getListCellData()[6].getLongListCellData();
                            n2 = (int)listRowDataArray[i].getListCellData()[7].getLongListCellData();
                            iconCell = new IconCell(string2, string, n6, n5, n4, n3, n2);
                        }
                        listCellArray[i][j] = iconCell;
                        continue block7;
                    }
                    default: {
                        this.log.log(10000, "NavAsiaModelUpdater#buildListCells(): unknown cell type (%1)", (long)nArray[j]);
                        return null;
                    }
                }
            }
        }
        return listCellArray;
    }
    private ListRow[] buildSlidingListRows(ListRowData[] listRowDataArray, int[] nArray, long[] lArray, int n) {
        ListCell[][] listCellArray = this.buildListCells(listRowDataArray, nArray, n);
        if (listCellArray == null) {
            return null;
        }
        if (listCellArray.length != lArray.length) {
            this.log.log(10000, "NavAsiaModelUpdater#buildSlidingListRows(): number of rowIDs does not match number of rows");
            return null;
        }
        ListRow[] listRowArray = new ListRow[listCellArray.length];
        for (int i = 0; i < listCellArray.length; ++i) {
            listRowArray[i] = new NavAsiaListRow(listCellArray[i], lArray[i]);
        }
        return listRowArray;
    }
    private static boolean isSameScreenGroup(final int n, final int n2) {
        for (int i = 0; i < ScreenGroups.SCREEN_GROUPS.length; ++i) {
            for (int j = 0; j < ScreenGroups.SCREEN_GROUPS[i].length; ++j) {
                if (ScreenGroups.SCREEN_GROUPS[i][j] == n) {
                    for (int k = 0; k < ScreenGroups.SCREEN_GROUPS[i].length; ++k) {
                        if (ScreenGroups.SCREEN_GROUPS[i][k] == n2) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }
}
