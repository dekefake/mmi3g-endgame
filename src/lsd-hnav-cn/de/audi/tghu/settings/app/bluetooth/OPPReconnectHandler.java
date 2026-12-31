/*
 * Decompiled with CFR 0.152.
 */
package de.audi.tghu.settings.app.bluetooth;
import de.audi.atip.log.LogChannel;
import de.audi.atip.sysapp.SysConst;
import de.audi.atip.timer.Timer;
import de.audi.atip.timer.TimerListener;
import de.audi.tghu.settings.app.bluetooth.BluetoothApplication;
import de.audi.tghu.settings.app.bluetooth.commands.LocalConnectCommand;
import org.dsi.ifc.bluetooth.TranslateElement;
public class OPPReconnectHandler
implements TimerListener {
    private BluetoothApplication btApp;
    private LogChannel logger;
    private Timer timer;
    private String btOPPAddress = "";
    private String btHFPAddress = "";
    private String btHFPAddressDisconnectedByUser = "";
    private boolean isHFPProfileConnected = false;
    private boolean isOPPProfileConnected = false;
    private boolean isHFPProfileDisconnected = false;
    private boolean isHFPProfileDisconnectedByUser = false;
    public OPPReconnectHandler(BluetoothApplication bluetoothApplication, long l, LogChannel logChannel) {
        this.btApp = bluetoothApplication;
        this.logger = logChannel;
        this.logger.log(10000000, "[OPPReconnectHandler#ctor] Called, timer value: %1", l);
        this.timer = new Timer(l, true, this);
    }
    public synchronized void updateTranslate(TranslateElement[] translateElementArray) {
        if (!this.isOPPReconnectEnabled()) {
            return;
        }
        this.logger.log(10000000, "[OPPReconnectHandler#updateTranslate] Called.");
        this.checkHFPProfile(translateElementArray);
        this.checkOPPProfile(translateElementArray);
    }
    private void checkOPPProfile(final TranslateElement[] array) {
        this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] Called, array length: %1", array.length);
        String deviceAddress = "";
        boolean b = false;
        for (int i = 0; i < array.length; ++i) {
            this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] Check translate element: %1", array[i]);
            if (array[i].getServiceType() == 64 && array[i].getServiceActive() == 2) {
                deviceAddress = array[i].getDeviceAddress();
                b = true;
                this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] Device '%1' is connected with OPP.", deviceAddress);
                break;
            }
        }
        if (b) {
            this.isOPPProfileConnected = true;
            this.btOPPAddress = deviceAddress;
            this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] OPP profile of device '%1' is connected", this.btOPPAddress);
            this.timer.cancel();
        }
        else {
            this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] OPP profile is NOT connected.");
            if (this.isOPPProfileConnected) {
                this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] OPP profile of device '%1' was connected and is now disconnected, start timer.", this.btOPPAddress);
                this.timer.cancel();
                this.timer.start();
            }
            else {
                this.logger.log(10000000, "[OPPReconnectHandler#checkOPPProfile] No OPP profile is connected.");
            }
            this.isOPPProfileConnected = false;
        }
    }
    private boolean isOPPReconnectEnabled() {
        if (SysConst.getSysConst(29) == 3) {
            this.logger.log(10000000, "[OPPReconnectHandler#checkRegionVersion] Version=JP, OPP reconnect enabled.");
            return true;
        }
        this.logger.log(10000000, "[OPPReconnectHandler#checkRegionVersion] Version <> JP, OPP reconnect disabled.");
        return false;
    }
    private void checkHFPProfile(TranslateElement[] array) {
        this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] Called, array length: %1", array.length);
        String deviceAddress = "";
        boolean b = false;
        for (int i = 0; i < array.length; ++i) {
            this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] Check translate element: %1", array[i]);
            if (array[i].getServiceType() == 2 && array[i].getServiceActive() == 2) {
                deviceAddress = array[i].getDeviceAddress();
                b = true;
                this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] Device '%1' is connected with HFP.", deviceAddress);
                break;
            }
        }
        if (b) {
            this.isHFPProfileConnected = true;
            this.isHFPProfileDisconnected = false;
            this.btHFPAddress = deviceAddress;
            this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] HFP profile of device '%1' is connected", this.btHFPAddress);
        } else {
            if (this.isHFPProfileConnected) {
                this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] HFP profile of device '%1' was connected and is NOW disconnected, BT address: %2", this.btHFPAddress, this.btHFPAddress);
                this.isHFPProfileDisconnected = true;
                if (this.btHFPAddressDisconnectedByUser.equals(this.btHFPAddress)) {
                    this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] HFP profile of device '%1' was disconnected by the user.", this.btHFPAddress);
                    this.isHFPProfileDisconnectedByUser = true;
                } else {
                    this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] HFP profile of device '%1' was not disconnected by the user.", this.btHFPAddress);
                    this.isHFPProfileDisconnectedByUser = false;
                }
            } else {
                this.logger.log(10000000, "[OPPReconnectHandler#checkHFPProfile] No HFP profile is connected.");
            }
            this.btHFPAddress = "";
            this.isHFPProfileConnected = false;
            this.btHFPAddressDisconnectedByUser = "";
        }
    }
    public void disconnectHFPProfileByHMI(String string) {
        if (!this.isOPPReconnectEnabled()) {
            return;
        }
        this.logger.log(10000000, "[OPPReconnectHandler#disconnectHFPProfileByHMI] Called, btAddress: %1", (Object)string);
        this.btHFPAddressDisconnectedByUser = string;
    }
    public void cancelTimer(Timer timer) {
        this.logger.log(10000000, "[OPPReconnectHandler#cancelTimer] Called.");
    }
    public void fireTimer(Timer timer) {
        this.logger.log(10000000, "[OPPReconnectHandler#fireTimer] Called.");
        if (this.isOPPProfileConnected) {
            this.logger.log(10000000, "[OPPReconnectHandler#fireTimer] OPP Profile is currently connected, do nothing.");
        } else {
            this.logger.log(10000000, "[OPPReconnectHandler#fireTimer] OPP Profile is currently NOT connected, check if HFP must be reconnected.");
            this.checkReconnectHFP();
        }
    }
    private synchronized void checkReconnectHFP() {
        this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] Called.");
        if (this.isHFPProfileConnected) {
            this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] HFP profile is already connected, do nothing.");
        } else {
            this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] HFP profile is not connected.");
            if (this.isHFPProfileDisconnectedByUser) {
                this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] HFP profile disconnected by the user, do nothing!");
            } else if (this.isHFPProfileDisconnected) {
                this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] HFP profile was connected and is now disconnected, reconnect!");
                LocalConnectCommand.createLocalConnectCmd(this.btApp, this.logger, 2, this.btOPPAddress);
            } else {
                this.logger.log(10000000, "[OPPReconnectHandler#checkReconnectHFP] HFP profile is and was NOT connected, do nothing.");
            }
            this.isHFPProfileDisconnectedByUser = false;
        }
    }
}
