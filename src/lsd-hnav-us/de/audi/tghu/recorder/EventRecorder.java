package de.audi.tghu.recorder;

import de.audi.atip.hmi.event.JoystickEvent;
import de.audi.atip.hmi.event.KeyEvent;
import de.audi.atip.hmi.event.KeyListener;
import de.audi.atip.hmi.event.WheelButtonEvent;
import de.audi.tghu.fwhmi.IRootWindowImpl;
import de.audi.tghu.recorder.EventRecord;
import de.audi.tghu.recorder.EventRecorderMessageListener;
import de.audi.tghu.recorder.EventRecorderServer;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.util.AbstractCollection;
import java.util.ArrayList;

public class EventRecorder
implements KeyListener {
    private ArrayList messageListeners = new ArrayList();
    private File file = null;
    private FileWriter fw = null;
    private boolean active = false;
    private boolean verbose = false;
    private long pausetime = 0L;
    private long startTimeOfPause = 0L;
    private long lastEventTimeStamp = -1L;

    public void setRecordFile(File file) throws IOException {
        this.file = file;
        this.fw = new FileWriter(file);
    }

    public void setVerbose(boolean bl) {
        this.verbose = bl;
    }

    public boolean isVerbose() {
        return this.verbose;
    }

    public void addEventRecorderMessageListener(EventRecorderMessageListener eventRecorderMessageListener) {
        if (!this.messageListeners.contains(eventRecorderMessageListener)) {
            this.messageListeners.add(eventRecorderMessageListener);
        }
    }

    public void removeEventRecorderMessageReceiver(EventRecorderMessageListener eventRecorderMessageListener) {
        if (this.messageListeners.contains(eventRecorderMessageListener)) {
            ((AbstractCollection)this.messageListeners).remove(eventRecorderMessageListener);
        }
    }

    private void sendMessage(String string) {
        int n = this.messageListeners.size();
        for (int i = 0; i < n; ++i) {
            ((EventRecorderMessageListener)this.messageListeners.get(i)).messageReceived(string);
        }
    }

    private void writeLog(KeyEvent keyEvent) {
        long l2;
        long l = System.currentTimeMillis();
        if (!this.active || this.fw == null) {
            return;
        }
        try {
            if (this.verbose) {
                this.sendMessage("MESSAGE:Recording event: " + keyEvent.toString());
            }
            if (this.lastEventTimeStamp <= 0L) {
                l2 = 0L;
            } else {
                l2 = l - this.pausetime - this.lastEventTimeStamp;
            }
            this.lastEventTimeStamp = l;
            this.fw.write("\n#" + keyEvent.toString());
            this.fw.write("\n" + EventRecord.eventToRecord(keyEvent, l2) + "\n");
        }
        catch (IOException iOException) {
            EventRecorderServer.logException(10000, iOException);
        }
    }

    public void keyPressed(KeyEvent keyEvent) {
        this.writeLog(keyEvent);
    }

    public void keyReleased(KeyEvent keyEvent) {
        this.writeLog(keyEvent);
    }

    public void keyTyped(KeyEvent keyEvent) {
        this.writeLog(keyEvent);
    }

    public void pause() {
        this.startTimeOfPause = System.currentTimeMillis();
        this.active = false;
    }

    public void resume() {
        if (this.startTimeOfPause > 0L) {
            this.pausetime += System.currentTimeMillis() - this.startTimeOfPause;
        }
        this.active = true;
    }

    public void start() throws IOException {
        this.pausetime = 0L;
        this.startTimeOfPause = 0L;
        if (this.fw == null) {
            this.setRecordFile(this.file);
        }
        IRootWindowImpl.getKeyEventDistributor().setKeyLogger(this);
        this.active = true;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public void stop() {
        this.active = false;
        IRootWindowImpl.getKeyEventDistributor().setKeyLogger(null);
        try {
            if (this.fw != null) {
                this.fw.close();
            }
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        finally {
            this.fw = null;
        }
        this.startTimeOfPause = 0L;
        this.pausetime = 0L;
    }

    public void keyTurned(WheelButtonEvent wheelButtonEvent) {
        this.writeLog((KeyEvent)wheelButtonEvent);
    }

    public void keyMoved(JoystickEvent joystickEvent) {
        this.writeLog((KeyEvent)joystickEvent);
    }
}
