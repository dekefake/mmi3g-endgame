package de.audi.tghu.system.hmi.evolution;

import de.audi.atip.hmi.modelaccess.ChoiceModelGUI;
import de.audi.atip.hmi.modelaccess.RangeModelGUI;
import de.audi.atip.hmi.view.HMIView;
import de.audi.atip.hmi.view.Screen;
import de.audi.atip.sysapp.SystemModelBank;
import de.audi.tghu.hmi.view.AbstractWidget;
import de.audi.tghu.hmi.view.ChoiceLabelCellWidget;
import de.audi.tghu.hmi.view.ContainerCellWidget;
import de.audi.tghu.hmi.view.ImageCellWidget;
import de.audi.tghu.hmi.view.LabelCellWidget;
import de.audi.tghu.hmi.view.PartialPopupWidget;
import de.audi.tghu.hmi.view.PlayBarCellWidget;
import de.audi.tghu.tone.app.volume.popup.VolumePopup;
import fi.hybrid.a2dg.SolidPaint;
import fi.hybrid.hwg.Bitmap;

class SystemScreenVolumePopup {
    static Screen create(SystemScreenFactory systemScreenFactory) {
        int[] titles = new int[VolumePopupTexts.UNAVAILABLE - VolumePopupTexts.FIRST];
        for (int i = 0; i < titles.length; ++i) {
            titles[i] = VolumePopupTexts.FIRST + i;
        }
        ChoiceLabelCellWidget title = new ChoiceLabelCellWidget();
        title.setAlignment(2, 0, 0, -1);
        title.setContent(titles);
        title.setModelID(SystemModelBank.VOLUME_POPUP_TITLE_CHOICE);
        LabelCellWidget unavailable = new LabelCellWidget();
        unavailable.setAlignment(2, 0, 0, -1);
        unavailable.setTextId(VolumePopupTexts.UNAVAILABLE);
        ContainerCellWidget titleRow = SystemScreenVolumePopup.row(18);
        titleRow.add(title);
        titleRow.add(unavailable);
        ImageCellWidget speaker = SystemScreenVolumePopup.icon(9127);
        PlayBarCellWidget bar = new PlayBarCellWidget(273);
        bar.setFillOffset(2, 2);
        bar.setBitmapFormat(Bitmap.ALPHA);
        bar.setBitmaps(new int[]{8614, 8615, 8616, 8617, 8618, 8619});
        bar.setModelID(SystemModelBank.VOLUME_POPUP_RANGE);
        LabelCellWidget number = new LabelCellWidget();
        number.setAlignment(3, 0, 0, -1);
        number.setFixedWidth(46);
        number.setModelID(SystemModelBank.VOLUME_POPUP_RANGE);
        ImageCellWidget mute = SystemScreenVolumePopup.icon(9128);
        mute.setAlignment(2, 0, 8, -1);
        ContainerCellWidget levelRow = SystemScreenVolumePopup.row(63);
        levelRow.add(speaker);
        levelRow.add(bar);
        levelRow.add(number);
        levelRow.add(mute);
        PartialPopupWidget popup = new PartialPopupWidget(VolumePopup.SCREEN_ID, 0, 352, 800, 126, 40, 3000);
        popup.setScreenFactory(systemScreenFactory);
        popup.setPriority(1200);
        popup.setBitmaps(new int[]{8604, 8605, 8606, 8607, 8608, 8609, 8610, 8611, 8612});
        popup.setFonts(FontFactory.getFonts(4));
        popup.setPaints(new SolidPaint[]{new SolidPaint(0xFF000000), new SolidPaint(-1), new SolidPaint(0x4DFFFFFF), new SolidPaint(-1)});
        popup.setViews(new HMIView[]{bar, number, title});
        popup.setConditionWidgets(new int[]{SystemModelBank.VOLUME_POPUP_RANGE, SystemModelBank.VOLUME_POPUP_TITLE_CHOICE, SystemModelBank.VOLUME_POPUP_DISABLED_CHOICE}, new AbstractWidget[][]{{number, mute}, {number, mute}, {title, unavailable, speaker, bar, number, mute}});
        popup.add(titleRow);
        popup.add(levelRow);
        return popup;
    }

    static void executeCondition(int n, HMIView[] views) {
        if (n == SystemModelBank.VOLUME_POPUP_DISABLED_CHOICE) {
            boolean disabled = SystemScreenVolumePopup.choice(n) == 1;
            ((AbstractWidget)views[0]).setVisible(!disabled);
            ((AbstractWidget)views[1]).setVisible(disabled);
            for (int i = 2; i < views.length; ++i) {
                ((AbstractWidget)views[i]).setEnabled(!disabled);
            }
        } else {
            boolean muted = ((RangeModelGUI)((Object)SystemScreenFactory.getModel(SystemModelBank.VOLUME_POPUP_RANGE))).getValue() == 0 && SystemScreenVolumePopup.choice(SystemModelBank.VOLUME_POPUP_TITLE_CHOICE) == 0;
            ((AbstractWidget)views[0]).setVisible(!muted);
            ((AbstractWidget)views[1]).setVisible(muted);
        }
    }

    private static int choice(int n) {
        return ((ChoiceModelGUI)((Object)SystemScreenFactory.getModel(n))).getValue();
    }

    private static ContainerCellWidget row(int y) {
        ContainerCellWidget row = new ContainerCellWidget(0, y, 800, 45);
        row.setAlignment(2, 0, 0, 0);
        row.setCellSpacing(15);
        return row;
    }

    private static ImageCellWidget icon(int bitmap) {
        ImageCellWidget icon = new ImageCellWidget();
        icon.setAlignment(2, 0, 0, -1);
        icon.setColorStateChange();
        icon.setBitmapFormat(Bitmap.ALPHA);
        icon.setBitmaps(new int[]{bitmap});
        return icon;
    }
}
