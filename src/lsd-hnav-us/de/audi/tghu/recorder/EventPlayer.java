package de.audi.tghu.recorder;

import de.audi.atip.hmi.IRootWindow;
import de.audi.atip.hmi.event.ATIPEvent;
import de.audi.atip.hmi.event.ATIPEventListener;
import de.audi.atip.thread.ATIPThreadPool;
import de.audi.tghu.fwhmi.EventQueue;
import de.audi.tghu.fwhmi.IRootWindowImpl;
import de.audi.tghu.recorder.EventRecord;
import de.audi.tghu.recorder.EventRecorderMessageListener;
import de.audi.tghu.recorder.EventRecorderServer;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.io.LineNumberReader;
import java.util.AbstractCollection;
import java.util.ArrayList;

class EventPlayer
implements Runnable {
    private ArrayList messageListeners = new ArrayList();
    private File file = null;
    private boolean paused = true;
    private boolean stopped = true;
    private boolean verbose = false;
    private int delay = 0;

    EventPlayer() {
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

    private void sendResponse(String string) {
        int n = this.messageListeners.size();
        for (int i = 0; i < n; ++i) {
            ((EventRecorderMessageListener)this.messageListeners.get(i)).responseReceived(string);
        }
    }

    private void sendMessage(String string) {
        int n = this.messageListeners.size();
        for (int i = 0; i < n; ++i) {
            ((EventRecorderMessageListener)this.messageListeners.get(i)).messageReceived(string);
        }
    }

    public synchronized void setDelay(int n) {
        if (n < 0) {
            this.delay = -n;
        } else {
            this.delay = n;
        }
    }

    public void setVerbose(boolean bl) {
        this.verbose = bl;
    }

    public boolean isVerbose() {
        return this.verbose;
    }

    public synchronized void playFile(File file) throws IOException, IllegalStateException {
        if (this.file != null) {
            throw new IllegalStateException("Cannot play more than one file at a time!");
        }
        if (!file.canRead() || !file.isFile()) {
            throw new IOException("Can't read file " + file.getAbsolutePath());
        }
        this.paused = false;
        this.stopped = false;
        this.file = file;
        ATIPThreadPool.getDefault().execute((Runnable)this);
    }

    public synchronized void pause() {
        this.paused = true;
    }

    public synchronized void resume() {
        this.paused = false;
        this.notifyAll();
    }

    public synchronized void stop() {
        this.stopped = true;
        this.notifyAll();
    }

    public synchronized void repeat() {
        this.paused = false;
        this.stopped = false;
        this.notifyAll();
    }

    public void run() {
        LineNumberReader lineNumberReader = null;
        String string = null;
        Thread.currentThread().setName(Thread.currentThread().getName() + "EventPlayer(" + this.file.getAbsolutePath() + ")");
        IRootWindow iRootWindow = IRootWindowImpl.getInstance();
        try {
            lineNumberReader = new LineNumberReader(new FileReader(this.file));
            while ((string = lineNumberReader.readLine()) != null && this.checkState()) {
                this.handleLine(string, (ATIPEventListener)iRootWindow);
            }
            this.sendMessage("MESSAGE:FILE_PLAYED_SUCCESSFULLY");
        }
        catch (Exception exception) {
            EventRecorderServer.logException(10000, exception);
            this.sendResponse("REQUEST-ERROR:Playing file '" + this.file.getAbsolutePath() + "':" + exception.getMessage());
            return;
        }
        finally {
            try {
                if (lineNumberReader != null) {
                    lineNumberReader.close();
                }
            }
            catch (IOException iOException) {
                iOException.printStackTrace();
            }
            lineNumberReader = null;
            this.file = null;
        }
    }

    private synchronized boolean checkState() {
        while (this.paused) {
            if (this.stopped) {
                return false;
            }
            try {
                this.wait(10000L);
            }
            catch (InterruptedException interruptedException) {
                Thread.interrupted();
            }
        }
        return !this.stopped;
    }

    private void doSleep(long l) {
        long l2 = System.currentTimeMillis() + l;
        while (true) {
            long l3 = l2 - System.currentTimeMillis();
            if (l3 <= 0L) {
                return;
            }
            try {
                Thread.sleep(l3);
            }
            catch (InterruptedException interruptedException) {
                Thread.interrupted();
            }
        }
    }

    long getTime2Wait(EventRecord eventRecord) {
        long l = eventRecord.getOccurred();
        if (this.delay > 0 && eventRecord.getKeyEvent().getID() != 10402) {
            l += (long)this.delay;
        }
        return l;
    }

    private void handleLine(String string, ATIPEventListener aTIPEventListener) {
        if (string.startsWith("#") || string.trim().length() == 0) {
            int n = string.trim().length();
            if (this.verbose && n > 0) {
                this.sendMessage("MESSAGE:Doing event: " + string);
            }
            return;
        }
        EventRecord eventRecord = EventRecord.fromRecord(aTIPEventListener, string);
        this.doSleep(this.getTime2Wait(eventRecord));
        EventQueue.getInstance().postEvent((ATIPEvent)eventRecord.getKeyEvent());
    }
}
