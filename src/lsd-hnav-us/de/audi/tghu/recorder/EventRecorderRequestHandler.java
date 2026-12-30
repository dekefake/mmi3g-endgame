package de.audi.tghu.recorder;

import de.audi.tghu.recorder.EventPlayer;
import de.audi.tghu.recorder.EventRecorder;
import java.io.File;
import java.io.IOException;

public class EventRecorderRequestHandler {
    public static final int NOTHING_ACTIVE = 0;
    public static final int PLAYER_ACTIVE = 1;
    public static final int RECORDER_ACTIVE = 2;
    private EventPlayer player = new EventPlayer();
    private EventRecorder recorder = new EventRecorder();
    private int activeComponent = 0;

    public EventPlayer getPlayer() {
        return this.player;
    }

    public EventRecorder getRecorder() {
        return this.recorder;
    }

    public String interpret(String string) {
        if ((string = string.trim()).equals("stop")) {
            return this.stop();
        }
        if (string.equals("pause")) {
            return this.pause();
        }
        if (string.equals("resume")) {
            return this.resume();
        }
        if (string.startsWith("delay ")) {
            return this.setDelay(Integer.parseInt(string.substring(6).trim()));
        }
        if (string.startsWith("record ")) {
            return this.recordFile(string.substring(7).trim());
        }
        if (string.startsWith("play ")) {
            return this.playFile(string.substring(5).trim());
        }
        if (string.startsWith("verbose ")) {
            return this.verbose(string.substring(8).trim());
        }
        return "REQUEST-ERROR: undefined command '" + string + "'!";
    }

    String setDelay(int n) {
        this.player.setDelay(n);
        return "REQUEST-OK";
    }

    String pause() {
        switch (this.activeComponent) {
            case 0: {
                return "REQUEST-WARNING: nothing active!";
            }
            case 1: {
                this.player.pause();
                break;
            }
            case 2: {
                this.recorder.pause();
                break;
            }
            default: {
                return "REQUEST-WARNING: undefined active component!";
            }
        }
        return "REQUEST-OK";
    }

    String playFile(String string) {
        if (this.activeComponent != 0 && this.activeComponent != 1) {
            return "REQUEST-ERROR: recorder is still running! Stop it!";
        }
        File file = new File(string);
        if (!file.canRead() || file.isDirectory()) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for reading!";
        }
        this.activeComponent = 1;
        try {
            this.player.playFile(file);
        }
        catch (IOException iOException) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for reading!";
        }
        catch (IllegalStateException illegalStateException) {
            return "REQUEST-ERROR: Cannot play more than one file at the same time!";
        }
        return "REQUEST-OK";
    }

    String repeatFile(String string) {
        if (this.activeComponent != 0 && this.activeComponent != 1) {
            return "REQUEST-ERROR: recorder is still running! Stop it!";
        }
        File file = new File(string);
        if (!file.canRead() || file.isDirectory()) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for reading!";
        }
        this.activeComponent = 1;
        try {
            this.player.playFile(file);
        }
        catch (IOException iOException) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for reading!";
        }
        catch (IllegalStateException illegalStateException) {
            return "REQUEST-ERROR: Cannot play more than one file at the same time!";
        }
        return "REQUEST-OK";
    }

    String recordFile(String string) {
        if (this.activeComponent != 0 && this.activeComponent != 2) {
            return "REQUEST-ERROR: player is still running! Stop it!";
        }
        File file = new File(string);
        if (file.exists() && !file.canWrite() || file.isDirectory()) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for writing!";
        }
        if (!file.exists()) {
            File file2 = file.getParentFile();
            if (file2 == null) {
                file2 = new File(".");
            }
            if (!file2.exists() || !file2.canWrite()) {
                return "REQUEST-ERROR: File '" + string + "' can't be opened for writing!";
            }
        }
        try {
            this.recorder.setRecordFile(file);
            this.recorder.start();
            this.activeComponent = 2;
        }
        catch (IOException iOException) {
            return "REQUEST-ERROR: File '" + string + "' can't be opened for writing!";
        }
        return "REQUEST-OK";
    }

    String resume() {
        switch (this.activeComponent) {
            case 0: {
                return "REQUEST-WARNING: nothing active!";
            }
            case 1: {
                this.player.resume();
                break;
            }
            case 2: {
                this.recorder.resume();
                break;
            }
            default: {
                return "REQUEST-WARNING: undefined active component!";
            }
        }
        return "REQUEST-OK";
    }

    String stop() {
        switch (this.activeComponent) {
            case 0: {
                return "REQUEST-WARNING: nothing active!";
            }
            case 1: {
                this.player.stop();
                break;
            }
            case 2: {
                this.recorder.stop();
                break;
            }
            default: {
                return "REQUEST-WARNING: undefined component to stop!";
            }
        }
        this.activeComponent = 0;
        return "REQUEST-OK";
    }

    String verbose(String string) {
        if (string.equals("on")) {
            this.player.setVerbose(true);
            this.recorder.setVerbose(true);
            return "REQUEST-OK";
        }
        if (string.equals("off")) {
            this.player.setVerbose(false);
            this.recorder.setVerbose(false);
            return "REQUEST-OK";
        }
        return "REQUEST-ERROR: undefined parameter '" + string + "' for 'verbose' command!";
    }
}
