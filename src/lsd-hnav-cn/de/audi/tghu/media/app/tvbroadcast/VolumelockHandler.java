/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.media.app.tvbroadcast;
import de.audi.tghu.media.app.tvbroadcast.TVContent;
public class VolumelockHandler {
    private final TVContent tv;
    private final Object mutex = new Object();
    private int dsiMuteState = 1;
    private int smartcardState = 0;
    public VolumelockHandler(TVContent tVContent) {
        this.tv = tVContent;
    }
    void updateMuteState(int n) {
        this.dsiMuteState = n;
        this.updateVolumelock();
    }
    void updateCASState(int n) {
        this.smartcardState = n;
        this.updateVolumelock();
    }
    void updateVolumelock() {
        synchronized (this.mutex) {
            if (!this.tv.isActive()) {
                this.tv.logger.main.log(1000000, "VolumelockHandler.updateVolumelock() --> ignore call (TV not active)");
                return;
            }
            if (this.dsiMuteState == 1 && this.smartcardState == 0) {
                this.tv.logger.dsi.log(1000000, "VolumelockHandler.updateVolumelock() mute:%1 cas:%2 --> release volumelock", this.dsiMuteState, this.smartcardState);
                this.tv.mediaPlayer.getAudioManager().releaseVolumelock();
            }
            else {
                this.tv.logger.dsi.log(1000000, "VolumelockHandler.updateVolumelock() mute:%1 cas:%2 --> request volumelock", this.dsiMuteState, this.smartcardState);
                this.tv.mediaPlayer.getAudioManager().requestVolumelock();
            }
        }
    }
}
