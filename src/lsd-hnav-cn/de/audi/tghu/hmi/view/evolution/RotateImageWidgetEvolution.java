/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.hmi.view.evolution;
import de.audi.atip.hmi.event.KeyEvent;
import de.audi.atip.hmi.event.ModelUpdateEvent;
import de.audi.atip.hmi.modelaccess.RangeModelGUI;
import de.audi.atip.hmi.view.AbstractScreenFactory;
import de.audi.tghu.hmi.view.AbstractWidget;
import de.audi.tghu.hmi.view.HMITerminalImpl;
import de.audi.tghu.hmi.view.HWGManager;
import de.audi.tghu.hmi.view.RedrawContext;
import fi.hybrid.hwg.Bitmap;
public class RotateImageWidgetEvolution
extends AbstractWidget {
    private int rotationAngle = 0;
    private int sideLength = 0;
    public RotateImageWidgetEvolution() {
        this.role |= 0x800;
    }
    public RotateImageWidgetEvolution(int n, int n2, int n3, int n4) {
        this();
        this.setBounds(n, n2, n3, n4);
    }
    protected int getCompositeCount() {
        return 1;
    }
    public void connected(HMITerminalImpl hMITerminalImpl, AbstractScreenFactory abstractScreenFactory, boolean bl) {
        if (this.model != null) {
            this.updateValue(this.model.getModelType());
        }
        this.setCompositesDirty(true);
        super.connected(hMITerminalImpl, abstractScreenFactory, bl);
    }
    public void disconnecting() {
        this.freeComposites();
        this.propagateDisconnecting();
    }
    public void render(RedrawContext redrawContext) {
        if (this.compositeDirty[0]) {
            this.compositeID = redrawContext.getCompositeID();
            Bitmap bitmap = this.getBitmap(0);
            this.sideLength = bitmap.getHeight();
            if (this.sideLength < bitmap.getWidth()) {
                this.sideLength = bitmap.getWidth();
            }
            bitmap.setPosition((this.sideLength - bitmap.getWidth()) / 2, (this.sideLength - bitmap.getHeight()) / 2);
            if (this.composites[0] == null) {
                HWGManager hWGManager = this.terminal.getHWGManager();
                this.composites[0] = hWGManager.getComposite(this.sideLength, this.sideLength);
                this.composites[0].setPosition(this.x, this.y);
                hWGManager.addDrawable(this.composites[0], 40, this.compositeID);
            }
            this.composites[0].clearDrawables();
            this.composites[0].addDrawable(bitmap, 40);
            this.composites[0].setRotation(this.rotationAngle, this.sideLength / 2, this.sideLength / 2);
        }
    }
    public void setEnabled(boolean bl) {
    }
    public void setHighlighted(boolean bl) {
    }
    public void processModelUpdateEvent(ModelUpdateEvent modelUpdateEvent) {
        switch (modelUpdateEvent.getUpdateType()) {
            case 1: {
                this.updateValue(modelUpdateEvent.getModelType());
                break;
            }
            case 2: {
                this.setStatus(modelUpdateEvent.getClientData1());
                break;
            }
            default: {
                AbstractWidget.logChannel.log(100000, "RotateImageWidgetEvolution#processModelUpdateEvent unknown updateType: %1", (long)modelUpdateEvent.getUpdateType());
            }
        }
    }
    protected void updateValue(int n) {
        if (this.model != null) {
            if (n == 5) {
                int n2 = ((RangeModelGUI)this.model).getValue() % 360;
                if (this.rotationAngle != n2) {
                    this.rotationAngle = n2;
                    this.setCompositeDirty(0);
                }
            } else {
                AbstractWidget.logChannel.log(10000, "RotateImageWidgetEvolution#updateValue wrong model type connected. ModeType must be %1 but is %2", 5L, (long)this.model.getModelType());
            }
        } else {
            AbstractWidget.logChannel.log(10000, "RotateImageWidgetEvolution#updateValue no model connected.");
        }
    }
    public void keyPressed(KeyEvent keyEvent) {
    }
    public void keyReleased(KeyEvent keyEvent) {
    }
    public void setVisible(boolean bl) {
        super.setVisible(bl);
        if (this.composites[0] != null) {
            if (bl) {
                this.terminal.getHWGManager().addDrawable(this.composites[0], 40, this.compositeID);
                this.setCompositeDirty(0);
            } else {
                this.terminal.getHWGManager().releaseDrawable(this.composites[0], this.compositeID);
            }
        }
    }
    public void setActive(boolean bl) {
    }
    public void setOnScreen(boolean bl) {
        super.setOnScreen(bl);
    }
    public void setRotationAngle(int n) {
        this.rotationAngle = n;
    }
}
