package de.audi.tghu.sim.tcpkeypanel;

import de.audi.tghu.sim.tcpkeypanel.Activator;
import de.audi.tghu.sim.tcpkeypanel.CommChannel;
import de.audi.tghu.sim.tcpkeypanel.TcpKeyPanel;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.SocketException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Timer;
import java.util.TimerTask;

public final class KeyPanelHandler
extends Thread {
    public static final Integer INSTANCE = new Integer(1);
    private InputStream in = null;
    private OutputStream out = null;
    private CommChannel channel = null;
    private byte[] rawMessage = new byte[25];
    private static final short ILLU_MODE = 3;
    private static final short ILLU_KEY = 4;
    private static final byte DLE = 16;
    private static final byte STX = 2;
    private static final byte ETX = 3;
    private static final byte CMD_INIT_FRONT = 121;
    private static final byte CMD_KBD_FREE = 53;
    private static final byte CMD_VERSION_NEW = -124;
    private static final byte CMD_FCT_KEY_ILLU = 104;
    private static final int DATA_INDEX = 3;
    private static byte[] fctKeyIllu = new byte[]{16, 2, 104, 0, 0, 16, 3, 0};
    private static final byte KEY_ON = 56;
    private Object sendGuard = new Object();
    private static final short OUT_RATE = 200;
    private Timer timer = new Timer();
    private static final short DETECT_START = 0;
    private static final short READ_MESSAGE = 1;
    private short state = 0;
    private byte lastByte = 0;
    private byte[] byteBuffer = new byte[1];
    private int messageIndex = 0;
    private boolean dleetxFound = false;
    private static final short NO_ACK_TO_DEAD_PERIOD = 10000;
    private OutQueue outQueue = new OutQueue();
    private static final byte CMD_KEY_PRESS = 48;
    private static final byte CMD_KEY_RELEASE = 49;
    private static final byte KEY_WHEELUP = 80;
    private static final byte KEY_WHEELDOWN = 81;
    private static final byte KEY_ONUP = 64;
    private static final byte KEY_ONDOWN = 65;
    private static final byte KEY_RADIO = 24;
    private static final byte KEY_CD = 2;
    private static final byte KEY_NW = 10;
    private static final byte KEY_SW = 11;
    private static final byte KEY_NE = 13;
    private static final byte KEY_SE = 14;
    private static final byte KEY_WHEEL = 1;
    private static final byte KEY_GT = 16;
    private static final byte KEY_LT = 12;
    private static final byte KEY_RETURN = 15;
    private static final byte KEY_NET = 3;
    private static final byte KEY_TEL = 4;
    private static final byte KEY_NAVI = 5;
    private static final byte KEY_INFO = 6;
    private static final byte KEY_CAR = 7;
    private static final byte KEY_SETUP = 8;
    private static final short KEY_ALL = 255;
    private static final short[] KEY_CODE_TRANSLATION = new short[]{-1, 16, 1, 2, 3, 4, 5, 6, 7, -1, 8, 9, 10, 11, 12, 13, 14, -1, -1, -1, -1, -1, -1, -1, 15};
    private static final byte[] DSI_KEYCODE_TRANSLATION = new byte[]{-1, 24, 2, 3, 4, 5, 6, 7, 8, 16, 10, 11, 12, 13, 14, 15};
    private TcpKeyPanel keyPanel;
    private boolean stopped = false;

    public KeyPanelHandler(TcpKeyPanel tcpKeyPanel, CommChannel commChannel) {
        super("TcpKeyPanel " + commChannel.getName());
        this.keyPanel = tcpKeyPanel;
        this.channel = commChannel;
        this.stopped = false;
        try {
            this.in = this.channel.getInputStream();
        }
        catch (IOException iOException) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": unable to create input stream", iOException);
            try {
                this.channel.close();
            }
            catch (Exception exception) {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": unable to close connection properly", iOException);
            }
            this.stopped = true;
            return;
        }
        try {
            this.out = this.channel.getOutputStream();
        }
        catch (IOException iOException) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": unable to create output stream", iOException);
            try {
                this.channel.close();
            }
            catch (Exception exception) {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": unable to close connection properly", iOException);
            }
            this.stopped = true;
            return;
        }
        Activator.registerDSI();
    }

    public void stopHandler() {
        this.stopped = true;
        this.timer.cancel();
        this.outQueue.flush();
        this.interrupt();
        try {
            this.channel.close();
        }
        catch (Exception exception) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": unable to close connection properly", exception);
        }
    }

    public synchronized void illuminateKey(short s, boolean bl) {
        if (s == 0) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": cannot illuminate KEY_INVALID");
            return;
        }
        byte n = 0;
        switch (s) {
            case 16: {
                n = 1;
                break;
            }
            case 17: {
                n = 56;
                break;
            }
            case 15: {
                n = 24;
                break;
            }
            case 255: {
                n = -1;
                break;
            }
            default: {
                if (s >= 0 && s < DSI_KEYCODE_TRANSLATION.length) {
                    n = DSI_KEYCODE_TRANSLATION[s];
                    break;
                }
                this.keyPanel.logMsg(10000, this.channel.getName() + ": cannot handle keyCode '" + s + "'");
                return;
            }
        }
        byte by = 0;
        if (bl) {
            by = 1;
        }
        KeyPanelHandler.fctKeyIllu[3] = by;
        KeyPanelHandler.fctKeyIllu[4] = n;
        byte[] byArray = new byte[fctKeyIllu.length];
        System.arraycopy(fctKeyIllu, 0, byArray, 0, fctKeyIllu.length);
        this.outQueue.put(byArray);
    }

    public void run() {
        if (this.stopped) {
            return;
        }
        this.keyPanel.logMsg(1000000, this.channel.getName() + ": connection to remote key panel established");
        this.timer.scheduleAtFixedRate(new TimerTask(){

            public void run() {
                KeyPanelHandler.this.outQueue.send();
            }
        }, 0L, 200L);
        this.keyPanel.addClient(this);
        this.state = 0;
        try {
            while (!this.stopped && !this.isInterrupted()) {
                byte by = this.readByte();
                this.stateMachineProcessEvent(by);
            }
        }
        catch (SocketException socketException) {
            this.keyPanel.logMsg(1000000, this.channel.getName() + ": connection to remote key panel closed");
        }
        catch (IOException iOException) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": I/O error reading message", iOException);
        }
        this.keyPanel.removeClient(this);
    }

    private void handleMessage(int n) {
        byte by = this.rawMessage[2];
        switch (by) {
            case 121: {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": error in TCP key panel protocol (received command 'CMD_INIT_FRONT')");
                break;
            }
            case 53: {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": error in TCP key panel protocol (received command 'CMD_KBD_FREE')");
                break;
            }
            case -124: {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": error in TCP key panel protocol (received command 'CMD_VERSION_NEW')");
                break;
            }
            default: {
                this.notifyListeners(by, this.rawMessage);
                Arrays.fill(this.rawMessage, (byte)0);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private void sendFrame(byte[] byArray, int n) {
        short s = this.calcBCC(byArray, n - 1);
        byArray[n - 1] = (byte)s;
        try {
            synchronized (this.sendGuard) {
                this.out.write(byArray, 0, n);
                this.out.flush();
                this.outQueue.ack();
            }
        }
        catch (IOException iOException) {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": I/O error sending command 0x" + Integer.toHexString(byArray[2] & 0xFF), iOException);
        }
    }

    private boolean checkBCC(int n) {
        short s = this.calcBCC(this.rawMessage, n - 1);
        if (s == (short)(this.rawMessage[n - 1] & 0xFF)) {
            return true;
        }
        return false;
    }

    private short calcBCC(byte[] byArray, int n) {
        int n2 = 0;
        short s = 0;
        for (int i = 0; i < n; ++i) {
            s = (short)(byArray[i] & 0xFF);
            n2 += s;
        }
        return (short)(n2 & 0xFF);
    }

    private void notifyListeners(byte by, byte[] byArray) {
        if (by == 80 || by == 81) {
            Activator.logTimeStamp("TcpKeyPanel notifyListeners");
        }
        switch (by) {
            case 48: 
            case 49: {
                short s = this.translateKeyCode(byArray[3]);
                if (s < 0) {
                    this.keyPanel.logMsg(10000, this.channel.getName() + ": received invalid key code 0x" + Integer.toHexString(byArray[3] & 0xFF));
                    break;
                }
                if (by == 48) {
                    this.keyPanel.logMsg(100000000, this.channel.getName() + ": received key-pressed event for key code 0x" + Integer.toHexString(byArray[3] & 0xFF));
                    this.keyPanel.updateKeyEvent(s, 1);
                    break;
                }
                this.keyPanel.logMsg(100000000, this.channel.getName() + ": received key-released event for key code 0x" + Integer.toHexString(byArray[3] & 0xFF));
                this.keyPanel.updateKeyEvent(s, 0);
                break;
            }
            case 64: {
                this.keyPanel.updateEncoderEvent((short)17, byArray[3]);
                break;
            }
            case 65: {
                this.keyPanel.updateEncoderEvent((short)17, (short)(0 - byArray[3]));
                break;
            }
            case 80: {
                this.keyPanel.updateEncoderEvent((short)16, byArray[3]);
                break;
            }
            case 81: {
                this.keyPanel.updateEncoderEvent((short)16, (short)(0 - byArray[3]));
                break;
            }
            default: {
                this.keyPanel.logMsg(10000, this.channel.getName() + ": received invalid command 0x" + Integer.toHexString(by & 0xFF));
            }
        }
    }

    private byte readByte() throws IOException {
        int n = 0;
        while (n == 0) {
            this.byteBuffer[0] = 0;
            n = this.in.read(this.byteBuffer, 0, 1);
            if (n == -1) {
                throw new EOFException("reached end of input stream");
            }
        }
        return this.byteBuffer[0];
    }

    private void stateMachineProcessEvent(byte by) {
        switch (this.state) {
            case 0: {
                this.state = this.activityDetectStart(by);
                break;
            }
            case 1: {
                this.state = this.activityReadMessage(by);
                break;
            }
            default:
        }
    }

    private short activityDetectStart(byte by) {
        short s = 0;
        if (by == 2 && this.lastByte == 16) {
            this.exitGotDLESTX();
            s = 1;
        }
        this.lastByte = this.byteBuffer[0];
        return s;
    }

    private void exitGotDLESTX() {
        this.rawMessage[0] = 16;
        this.rawMessage[1] = 2;
        this.messageIndex = 2;
        this.dleetxFound = false;
    }

    private short activityReadMessage(byte by) {
        short s = 1;
        boolean bl = false;
        this.rawMessage[this.messageIndex++] = by;
        if (by == 16 && this.lastByte == 16) {
            this.lastByte = 0;
        } else if (by == 3 && this.lastByte == 16) {
            this.dleetxFound = true;
        } else if (by == 2 && this.lastByte == 16) {
            this.exitGotDLESTX();
            s = 0;
        } else if (this.dleetxFound) {
            s = 0;
            bl = true;
            this.dleetxFound = false;
        }
        this.lastByte = by;
        if (bl) {
            this.exitProcessMessage();
        }
        return s;
    }

    public void exitProcessMessage() {
        if (this.checkBCC(this.messageIndex)) {
            this.handleMessage(this.messageIndex);
        } else {
            this.keyPanel.logMsg(10000, this.channel.getName() + ": received corrupt message");
        }
    }

    private short translateKeyCode(byte by) {
        if (by == 56) {
            return 17;
        }
        if (by < 0 || by >= KEY_CODE_TRANSLATION.length) {
            return -1;
        }
        return KEY_CODE_TRANSLATION[by];
    }

    private final class OutQueue {
        private int noAckTicks = 0;
        private byte[] currentFrame = null;
        private ArrayList q = new ArrayList(5);
        private static final int MAX_NO_ACK_TICKS = 50;

        private OutQueue() {
        }

        synchronized void put(byte[] byArray) {
            this.q.add(byArray);
        }

        synchronized void flush() {
            this.q.clear();
        }

        synchronized void send() {
            if (this.currentFrame == null && this.q.size() > 0) {
                this.noAckTicks = 0;
                this.currentFrame = (byte[])this.q.get(0);
                this.q.remove(0);
            }
            if (this.currentFrame != null) {
                ++this.noAckTicks;
            }
            if (this.currentFrame != null) {
                KeyPanelHandler.this.sendFrame(this.currentFrame, this.currentFrame.length);
            }
            if (this.noAckTicks > 50) {
                this.q.clear();
                this.noAckTicks = 0;
                this.currentFrame = null;
            }
        }

        synchronized void ack() {
            this.currentFrame = null;
        }

        synchronized int size() {
            return this.q.size();
        }
    }
}
