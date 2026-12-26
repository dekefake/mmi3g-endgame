package de.audi.tghu.hmi.view;

import de.audi.atip.hmi.HMIService;
import de.audi.atip.hmi.HMIServicePopin;
import de.audi.atip.hmi.view.PopinListener;
import de.audi.atip.hmi.view.Screen;
import de.audi.atip.timer.Timer;
import de.audi.atip.timer.TimerListener;
import de.audi.tghu.fwhmi.FwHMI;

public class PartialPopupWidget extends ScreenWidgetPopin implements ICellManager, TimerListener {
    private static final int FADE = 62;
    private static final int COMPOSITE_BACKGROUND = 1;
    private static final int COMPOSITE_CONTAINERS = 10;
    private static final int CONTAINERS = 2;
    private static final int[] BITMAP_AT = new int[]{7, 6, 8, 4, 3, 5, 1, 0, 2};
    private static final int REARVIEW_HIDE_TIME = 500;
    private final int autoHideTime;
    private final int gapBorderContent;
    private final Timer hideTimer;
    private Animation fade;
    private PopinListener listener;
    private boolean visible;
    private int tint = -1;

    public PartialPopupWidget(int id, int x, int y, int width, int height, int gapBorderContent, int autoHideTime) {
        super(id, x, y, width, height);
        this.role |= 0x20;
        this.gapBorderContent = gapBorderContent;
        this.autoHideTime = autoHideTime;
        this.hideTimer = new Timer("PartialPopup", 5, AbstractWidget.logChannel, this, autoHideTime, true);
    }

    public int getCompositeCount() {
        return COMPOSITE_CONTAINERS + CONTAINERS;
    }

    public boolean survivesScreenChange() {
        return true;
    }

    public void screenChanged() {
        this.doCheckedRepaint();
    }

    public void connected(boolean reinit) {
        super.connected(reinit);
        this.composites[0].setPosition(this.x, this.y);
        this.setOpacity(0.0f);
    }

    public void disconnecting() {
        this.hideTimer.cancel();
        super.disconnecting();
    }

    public void setOpacity(float opacity) {
        this.opacity = opacity;
        if (this.composites[0] != null) {
            this.composites[0].setOpacity(opacity);
        }
    }

    public void cellChanged(AbstractCellWidget cell) {
        this.setCompositesDirty(true);
    }

    protected void doCheckedRepaint() {
        if (this.isConnected()) {
            this.setCompositesDirty(true);
            this.triggerRepaint();
        }
    }

    public void render(RedrawContext redrawContext) {
        int contentWidth = Math.min(this.getContentWidth(), this.width - 2 * this.gapBorderContent);
        this.renderBackground(contentWidth + 2 * this.gapBorderContent);
        for (int i = 0; i < this.children.size() && i < CONTAINERS; ++i) {
            ContainerCellWidget container = (ContainerCellWidget)this.children.get(i);
            int index = COMPOSITE_CONTAINERS + i;
            if (this.composites[index] == null) {
                this.composites[index] = this.terminal.getHWGManager().getComposite(this.width, container.getHeight());
                this.composites[index].setPosition(container.getX(), container.getY());
                this.composites[0].addDrawable(this.composites[index], 0);
            }
            this.composites[index].clearDrawables();
            container.setWidth(contentWidth);
            container.setLeftPosition((this.width - contentWidth) / 2);
            container.setStandardComposite(this.composites, this.compositeDirty, index);
            container.setInvalid(true);
        }
    }

    private int getContentWidth() {
        int width = 0;
        for (int i = 0; i < this.children.size(); ++i) {
            width = Math.max(width, ((ContainerCellWidget)this.children.get(i)).getVisibleWidth());
        }
        return width;
    }

    private void renderBackground(int backgroundWidth) {
        int left = this.getBitmap(BITMAP_AT[0]).getWidth();
        int right = this.getBitmap(BITMAP_AT[2]).getWidth();
        int top = this.getBitmap(BITMAP_AT[0]).getHeight();
        int bottom = this.getBitmap(BITMAP_AT[6]).getHeight();
        int start = (this.width - backgroundWidth) / 2;
        int[] columnX = new int[]{start, start + left, start + backgroundWidth - right};
        int[] columnWidth = new int[]{left, backgroundWidth - left - right, right};
        int[] rowY = new int[]{0, top, this.height - bottom};
        int[] rowHeight = new int[]{top, this.height - top - bottom, bottom};
        HWGManager hwgManager = this.terminal.getHWGManager();
        Screen screen = ((FwHMI)hmiService).getConnectedScreen(this.terminal.getTerminalID());
        if (screen instanceof ScreenWidget) {
            this.tint = ((ScreenWidget)screen).getContextColor();
        }
        for (int i = 0; i < BITMAP_AT.length; ++i) {
            int index = COMPOSITE_BACKGROUND + i;
            int partWidth = columnWidth[i % 3];
            if (this.composites[index] != null && this.composites[index].getWidth() != partWidth) {
                this.composites[0].removeDrawable(this.composites[index]);
                this.composites[index].clearDrawables();
                hwgManager.destroyDrawable(this.composites[index]);
                this.composites[index] = null;
            }
            if (this.composites[index] == null) {
                this.composites[index] = hwgManager.getComposite(partWidth, rowHeight[i / 3]);
                this.composites[index].addDrawable(this.getBitmap(BITMAP_AT[i]), 0);
                this.composites[0].addDrawable(this.composites[index], 500);
            }
            this.getBitmap(BITMAP_AT[i]).setModulateColor(this.tint);
            this.composites[index].setPosition(columnX[i % 3], rowY[i / 3]);
        }
    }

    public void afterPaint(RedrawContext redrawContext) {
        this.setCompositesDirty(false);
    }

    public void showPopin(PopinListener popinListener, boolean animated) {
        boolean rearview = hmiService.getDisplayManager().getCurrentContextID(this.terminal.getTerminalID()) == HMIService.CONTEXT_REARVIEW_CAMERA;
        this.hideTimer.setDelay(rearview ? REARVIEW_HIDE_TIME : this.autoHideTime);
        this.hideTimer.restart();
        if (!this.visible) {
            this.visible = true;
            this.listener = popinListener;
            this.fadeTo(1.0f);
        }
    }

    public void hidePopin(PopinListener popinListener, boolean animated) {
        if (this.visible) {
            this.visible = false;
            this.hideTimer.cancel();
            this.listener = popinListener;
            this.fadeTo(0.0f);
        }
    }

    private void fadeTo(float target) {
        if (this.fade == null) {
            this.fade = this.terminal.getAnimationController().getAnimation();
            this.fade.addListener(this);
        }
        if (this.fade.isAnimating()) {
            this.fade.setTarget(target);
        } else {
            this.fade.startDynamicAnimation(1.0f - target, target, FADE, false, this);
        }
    }

    public void animate(int type, float value) {
        if (type == FADE) {
            this.setOpacity(value);
        }
    }

    public void animationFinished(int type) {
        if (type != FADE || this.listener == null) {
            return;
        }
        PopinListener popinListener = this.listener;
        this.listener = null;
        this.setOpacity(this.visible ? 1.0f : 0.0f);
        if (this.visible) {
            popinListener.showAnimationFinished(this.id);
        } else {
            popinListener.hideAnimationFinished(this.id);
        }
    }

    public void fireTimer(Timer timer) {
        ((HMIServicePopin)((Object)hmiService)).removePopin(0, this.id);
    }

    public void cancelTimer(Timer timer) {
    }
}
