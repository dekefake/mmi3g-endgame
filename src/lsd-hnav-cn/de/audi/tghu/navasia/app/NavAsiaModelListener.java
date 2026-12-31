/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.navasia.app;
import de.audi.atip.hmi.model.ButtonListener;
import de.audi.atip.hmi.model.ChoiceListener;
import de.audi.atip.hmi.model.IntegerListCell;
import de.audi.atip.hmi.model.JoystickListener;
import de.audi.atip.hmi.model.ListListener;
import de.audi.atip.hmi.model.ListRow;
import de.audi.atip.hmi.model.MatchSpellerListener;
import de.audi.atip.hmi.model.RangeListener;
import de.audi.atip.hmi.model.SlidingListModelListener;
import de.audi.atip.hmi.model.SpellerListenerAsia;
import de.audi.atip.hmi.model.SpellerModel;
import de.audi.atip.hmi.modelaccess.ButtonModelApp;
import de.audi.atip.hmi.modelaccess.ChoiceModelApp;
import de.audi.atip.hmi.modelaccess.ListModelApp;
import de.audi.atip.hmi.modelaccess.MatchspellerModelApp;
import de.audi.atip.hmi.modelaccess.RangeModelApp;
import de.audi.atip.hmi.modelaccess.SlidingListModelApp;
import de.audi.atip.hmi.modelaccess.SpellerModelAsiaApp;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.navasia.app.ListConfigurator;
import de.audi.tghu.navasia.app.NavAsiaApplication;
import de.audi.tghu.navasia.app.NavAsiaListRow;
import de.audi.tghu.navasia.app.NavAsiaModelBank;
import de.audi.tghu.navasia.app.SpellerConfigurator;
public class NavAsiaModelListener
implements ButtonListener,
ChoiceListener,
RangeListener,
SpellerListenerAsia,
ListListener,
MatchSpellerListener,
SlidingListModelListener,
JoystickListener {
    private NavAsiaModelBank modelBank;
    private NavAsiaApplication appNavAsia;
    private LogChannel log;
    public NavAsiaModelListener(NavAsiaModelBank navAsiaModelBank, NavAsiaApplication navAsiaApplication, LogChannel logChannel) {
        this.modelBank = navAsiaModelBank;
        this.appNavAsia = navAsiaApplication;
        this.log = logChannel;
        ListConfigurator.configureLists(navAsiaModelBank);
        this.registerListeners();
        SpellerConfigurator.configureSpellers(navAsiaModelBank);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(80488))).setPressed(true);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(80631))).setValue(5);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(81011))).setValue(5);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(80979))).setValue(5);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(81018))).setValue(5);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(80401))).setValue(5);
        ((ListModelApp)((Object)navAsiaModelBank.getModel(80148))).addHint(4);
        ((ChoiceModelApp)((Object)navAsiaModelBank.getModel(81004))).setValue(-1);
        ((ChoiceModelApp)((Object)navAsiaModelBank.getModel(81009))).setValue(-1);
        ((RangeModelApp)((Object)navAsiaModelBank.getModel(80533))).setMedialPosition(6);
    }
    private void registerListeners() {
        int[] nArray = this.modelBank.getAllModelIds();
        for (int i = 0; i < nArray.length; ++i) {
            if (nArray[i] == 80225) {
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof ChoiceModelApp) {
                ((ChoiceModelApp)((Object)this.modelBank.getModel(nArray[i]))).setChoiceListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof RangeModelApp) {
                ((RangeModelApp)((Object)this.modelBank.getModel(nArray[i]))).setRangeListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof ButtonModelApp) {
                ((ButtonModelApp)((Object)this.modelBank.getModel(nArray[i]))).setButtonListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof MatchspellerModelApp) {
                ((MatchspellerModelApp)((Object)this.modelBank.getModel(nArray[i]))).setMaxLength(128);
                ((MatchspellerModelApp)((Object)this.modelBank.getModel(nArray[i]))).setSpellerListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof SpellerModelAsiaApp) {
                ((SpellerModelAsiaApp)((Object)this.modelBank.getModel(nArray[i]))).setSpellerListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof SpellerModel) {
                this.log.log(10000, "NavAsiaModelListener#registerListeners(): unsupported speller model type: modelId: %1", (long)nArray[i]);
            }
            if (this.modelBank.getModel(nArray[i]) instanceof SlidingListModelApp) {
                ((SlidingListModelApp)((Object)this.modelBank.getModel(nArray[i]))).setListListener(this);
                continue;
            }
            if (this.modelBank.getModel(nArray[i]) instanceof ListModelApp) {
                ((ListModelApp)((Object)this.modelBank.getModel(nArray[i]))).setListListener(this);
            } else {
                continue;
            }
        }
        this.log.log(10000000, "NavAsiaModelListener#registerListeners(): model listeners have been registered.");
    }
    public void keyTyped(int n) {
        this.appNavAsia.keyTyped(n, false);
    }
    public void keyReleased(int n) {
    }
    public void keyPressed(int n) {
    }
    public void itemSelected(int n, int n2, int n3) {
        if (n == 80659) {
            ListModelApp listModelApp = (ListModelApp)((Object)this.modelBank.getModel(n));
            IntegerListCell integerListCell = (IntegerListCell)listModelApp.getCell(n2, 0);
            IntegerListCell integerListCell2 = (IntegerListCell)listModelApp.getCell(n2, 1);
            if (integerListCell2.getValue() == 0 && integerListCell.getValue() == 8) {
                return;
            }
        }
        this.appNavAsia.itemSelected(n, n2);
    }
    public void increment(int n, int n2) {
        this.appNavAsia.increment(n, n2);
    }
    public void decrement(int n, int n2) {
        this.appNavAsia.decrement(n, n2);
    }
    public void textChanged(int n, String string, String string2) {
        this.appNavAsia.spellerTextChanged(n, string, string2);
    }
    public void textChanged(int n, String string, String string2, char c) {
        this.appNavAsia.spellerTextChanged(n, string, string2);
    }
    public void textChanged(int n, String string) {
    }
    public void commandPressed(int n, int n2) {
    }
    public void textChanged(int n, String string, char c) {
        ((MatchspellerModelApp)((Object)this.modelBank.getModel(n))).setStatus(0);
        this.appNavAsia.matchSpellerTextChanged(n, string, c);
    }
    public void itemReleased(int n, int n2, int n3) {
    }
    public void itemFocused(int n, int n2, int n3) {
        if (n == 80428 || n == 80455 || n == 80659 || n == 80658) {
            this.appNavAsia.itemFocused(n, n2);
        }
    }
    public void itemSelected(int n, ListRow listRow, int n2) {
        this.appNavAsia.itemSelected(n, ((NavAsiaListRow)listRow).getRowID());
    }
    public void requestRowsAfter(int n, ListRow listRow, int n2) {
        this.appNavAsia.fillListBufferAtEnd(n, ((NavAsiaListRow)listRow).getRowID(), n2);
    }
    public void requestRowsBefore(int n, ListRow listRow, int n2) {
        this.appNavAsia.fillListBufferAtStart(n, ((NavAsiaListRow)listRow).getRowID(), n2);
    }
    public void fastScrolling(int n, byte by, ListRow listRow) {
    }
    public void scrollingActive(int n, boolean bl) {
    }
    public void itemFocused(int n, ListRow listRow, int n2, int n3) {
    }
    public void rebuildListFromEnd(int n) {
    }
    public void rebuildListFromStart(int n) {
    }
    public void stickIdle(int n) {
        this.appNavAsia.itemSelected(n, 2L);
    }
    public void stickN(int n) {
        this.appNavAsia.itemSelected(n, 3L);
    }
    public void stickNW(int n) {
        this.appNavAsia.itemSelected(n, 4L);
    }
    public void stickW(int n) {
        this.appNavAsia.itemSelected(n, 5L);
    }
    public void stickSW(int n) {
        this.appNavAsia.itemSelected(n, 6L);
    }
    public void stickS(int n) {
        this.appNavAsia.itemSelected(n, 7L);
    }
    public void stickSE(int n) {
        this.appNavAsia.itemSelected(n, 8L);
    }
    public void stickE(int n) {
        this.appNavAsia.itemSelected(n, 9L);
    }
    public void stickNE(int n) {
        this.appNavAsia.itemSelected(n, 10L);
    }
}
