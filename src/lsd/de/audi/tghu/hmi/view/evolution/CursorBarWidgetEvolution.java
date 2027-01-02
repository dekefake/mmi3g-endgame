package de.audi.tghu.hmi.view.evolution;

import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.atip.hmi.view.AnimationListener;
import de.audi.tghu.hmi.view.AbstractCursorBarWidget;
import de.audi.tghu.hmi.view.AbstractWidget;
import de.audi.tghu.hmi.view.Animation;
import de.audi.tghu.hmi.view.HMITerminalImpl;
import de.audi.tghu.hmi.view.HWGManager;
import de.audi.tghu.hmi.view.RedrawContext;
import de.audi.tghu.hmi.view.Theme;
import fi.hybrid.hwg.Composite;

/** The cursor of the modern theme: a plate behind the whole focused row, which glides from row to row. */
public class CursorBarWidgetEvolution
extends AbstractCursorBarWidget
implements AnimationListener {
    private static final int COMPOSITE_ROW = 1;
    private static final int COMPOSITE_ARROW_UP = 5;
    private static final int COMPOSITE_ARROW_DOWN = 6;
    public static final int BITMAP_ARROW_UP = 0;
    public static final int BITMAP_ARROW_DOWN = 1;
    private static final int MAX_LINE_NUMBERS = 6;
    private static final int ROW_X = 88;
    private static final int FIRST_ROW_Y = 91;
    private static final int ROW_OVERALL = 50;
    private static final int ARROW_X = 385;
    private static final int ARROW_OVERHANG = 5;
    private static final int CURSOR_WIDTH = 85;
    private Animation moveAnimation;
    private Animation waitAnimation;
    private float rowY;
    private int oldPosition;
    private int waitType;

    public CursorBarWidgetEvolution() {
        this.role |= 0x80;
    }

    public CursorBarWidgetEvolution(int n, int n2, int n3, int n4) {
        this();
        this.setBounds(n, n2, n3, n4);
    }

    protected int getCompositeCount() {
        return 7;
    }

    public void setArrowDown(boolean bl) {
        if (this.arrowDown != bl) {
            this.setCompositeDirty(COMPOSITE_ARROW_DOWN);
            super.setArrowDown(bl);
        }
    }

    public void setArrowUp(boolean bl) {
        if (this.arrowUp != bl) {
            this.setCompositeDirty(COMPOSITE_ARROW_UP);
            super.setArrowUp(bl);
        }
    }

    public void setLineNumbers(int n) {
        if (0 < n && n <= MAX_LINE_NUMBERS) {
            super.setLineNumbers(n);
        } else {
            AbstractWidget.logChannel.log(10000, "CursorBarWidgetEvolution#setLineNumbers number of lines out of range 0-6: %1", (long)n);
        }
    }

    public void setPosition(int n, boolean bl) {
        if (n + this.pos0 < MAX_LINE_NUMBERS) {
            this.oldPosition = this.position;
            super.setPosition(this.pos0 + n, bl);
            if (this.animateNextStep && this.position != this.oldPosition) {
                this.startMoveAnimation();
            } else {
                if (this.moveAnimation != null && this.moveAnimation.isAnimating()) {
                    this.moveAnimation.stopAnimation();
                }
                this.rowY = this.getRowY(this.position);
                this.setCompositeDirty(COMPOSITE_ROW);
            }
        } else {
            AbstractWidget.logChannel.log(10000, "CursorBarWidgetEvolution#setPosition position is invalid. pos0: %1 pos: %2 absolutePosition: %3", (long)this.pos0, (long)n, (long)(this.pos0 + n));
        }
    }

    private float getRowY(int n) {
        return FIRST_ROW_Y + n * ROW_OVERALL;
    }

    public void connected(HMITerminalImpl hMITerminalImpl, AbstractScreenFactory abstractScreenFactory, boolean bl) {
        this.initConnect(hMITerminalImpl, abstractScreenFactory);
        hMITerminalImpl.getAnimationController().registerWidget(this, 1);
        if (this.multicolorBitmaps != null) {
            int n = this.terminal.getRedrawContext().getColorScheme();
            if (this.multicolorBitmaps.length > n) {
                this.bitmapIndices = this.multicolorBitmaps[n];
            }
        }
        this.pos0 = MAX_LINE_NUMBERS - this.lineNumbers;
        this.resetComposites();
        this.compositeDirty[COMPOSITE_ROW] = true;
        this.compositeDirty[COMPOSITE_ARROW_UP] = this.arrowUp;
        this.compositeDirty[COMPOSITE_ARROW_DOWN] = this.arrowDown;
        this.setInvalid(true);
        this.animateNextStep = false;
        this.propagateConnected(hMITerminalImpl, abstractScreenFactory, bl);
    }

    public void disconnecting() {
        if (this.moveAnimation != null) {
            this.terminal.getAnimationController().releaseAnimation(this.moveAnimation);
            this.moveAnimation = null;
        }
        if (this.waitAnimation != null) {
            this.terminal.getAnimationController().releaseAnimation(this.waitAnimation);
            this.waitAnimation = null;
        }
        this.cursorBarIsVisible = false;
        this.animateNextStep = false;
        super.disconnecting();
    }

    public void render(RedrawContext redrawContext) {
        if (this.compositeDirty[COMPOSITE_ROW]) {
            this.renderRow(redrawContext);
        }
        if (this.compositeDirty[COMPOSITE_ARROW_UP]) {
            this.renderArrow(COMPOSITE_ARROW_UP, HWGManager.COMPOSITE_CURSOR_ARROW_UP, this.arrowUp, BITMAP_ARROW_UP, this.y);
        }
        if (this.compositeDirty[COMPOSITE_ARROW_DOWN]) {
            this.renderArrow(COMPOSITE_ARROW_DOWN, HWGManager.COMPOSITE_CURSOR_ARROW_DOWN, this.arrowDown, BITMAP_ARROW_DOWN, this.y + this.height - ARROW_OVERHANG);
        }
    }

    private void renderRow(RedrawContext redrawContext) {
        HWGManager hWGManager = this.terminal.getHWGManager();
        if (this.composites[COMPOSITE_ROW] == null) {
            this.composites[COMPOSITE_ROW] = hWGManager.getStaticComposite(HWGManager.COMPOSITE_CURSOR_WHOLE);
            hWGManager.addDrawable(this.composites[COMPOSITE_ROW], HWGManager.COMPOSITE_DEPTH_ROW);
        }
        Composite composite = this.composites[COMPOSITE_ROW];
        composite.clearDrawables();
        if (this.showCursor) {
            composite.addDrawable(hWGManager.getPermanentBitmap(Theme.BITMAP_ROW + redrawContext.getSection(), 1), 0);
            composite.setOpacity(this.opacity);
            composite.setPosition(ROW_X, (int)(this.rowY + 0.5f));
        }
    }

    private void renderArrow(int n, int n2, boolean bl, int n3, int n4) {
        if (this.composites[n] == null) {
            HWGManager hWGManager = this.terminal.getHWGManager();
            this.composites[n] = hWGManager.getStaticComposite(n2);
            hWGManager.addDrawable(this.composites[n], 58);
        }
        Composite composite = this.composites[n];
        composite.clearDrawables();
        if (bl) {
            composite.setPosition(ARROW_X, n4);
            composite.setOpacity(this.opacity);
            composite.addDrawable(this.getBitmap(n3), 0);
        }
    }

    public void showCursor(boolean bl) {
        if (bl != this.showCursor) {
            this.setCompositeDirty(COMPOSITE_ROW);
            super.showCursor(bl);
        }
    }

    public int getCursorWidth() {
        return CURSOR_WIDTH;
    }

    private void startMoveAnimation() {
        float f = this.getRowY(this.position);
        if (this.moveAnimation == null) {
            this.moveAnimation = this.terminal.getAnimationController().getAnimation();
            this.moveAnimation.addListener(this);
        }
        if (this.moveAnimation.isAnimating()) {
            this.moveAnimation.setTarget(f);
        } else {
            this.moveAnimation.startDynamicAnimation(this.getRowY(this.oldPosition), f, 1, false, this);
        }
    }

    public void startWaitAnimation(int n) {
        if (this.waitAnimation == null) {
            this.waitAnimation = this.terminal.getAnimationController().getAnimation();
            this.waitAnimation.addListener(this);
        }
        if (!this.waitAnimation.isAnimating()) {
            this.waitType = n;
            this.waitAnimation.startDynamicAnimation(0.0f, 100.0f, 8, true, this);
        }
    }

    private Composite getWaitComposite() {
        switch (this.waitType) {
            case 0: {
                return this.composites[COMPOSITE_ROW];
            }
            case 1: {
                return this.composites[COMPOSITE_ARROW_UP];
            }
            case 2: {
                return this.composites[COMPOSITE_ARROW_DOWN];
            }
        }
        return null;
    }

    public void animate(int n, float f) {
        if (n == 1) {
            this.rowY = f;
            this.setCompositeDirty(COMPOSITE_ROW);
        } else {
            Composite composite = this.getWaitComposite();
            if (composite != null) {
                composite.setOpacity(f);
            }
        }
    }

    public void animationFinished(int n) {
        if (n == 1) {
            this.rowY = this.getRowY(this.position);
            this.setCompositeDirty(COMPOSITE_ROW);
        } else {
            Composite composite = this.getWaitComposite();
            if (composite != null) {
                composite.setOpacity(1.0f);
            }
        }
    }
}
