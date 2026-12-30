package de.audi.tghu.log.tcp;

import de.audi.atip.log.AbstractLogSink;
import de.audi.atip.log.BufferedLogSink;
import de.audi.atip.log.LogEntry;
import de.audi.tghu.log.tcp.TcpLogConnection;

public class NetworkSink
extends AbstractLogSink
implements BufferedLogSink {
    private static final int MAX_BUFFER_SIZE = 10000;
    protected TcpLogConnection logConnection = null;
    String[] buffer;
    boolean buffering;
    int bufferSize = 10000;
    int counter;
    int pos;

    public NetworkSink() {
        this.getConfiguration().put("all", new Integer(1000));
    }

    public void setBufferSize(int n) {
        this.bufferSize = n;
    }

    public void setLogConnection(TcpLogConnection tcpLogConnection) {
        this.logConnection = tcpLogConnection;
    }

    public TcpLogConnection getLogConnection() {
        return this.logConnection;
    }

    public void clearBuffer() {
        for (int i = 0; i < this.buffer.length; ++i) {
            this.buffer[i] = null;
        }
        this.counter = 0;
        this.pos = 0;
    }

    public void dumpBuffer() {
        if (this.counter == 0) {
            for (int i = 0; i < this.pos; ++i) {
                this.logConnection.output.println("b: " + this.buffer[i]);
                this.buffer[i] = null;
            }
        } else {
            int n;
            for (n = this.pos; n < this.buffer.length; ++n) {
                this.logConnection.output.println("b: " + this.buffer[n]);
                this.buffer[n] = null;
            }
            for (n = 0; n < this.pos; ++n) {
                this.logConnection.output.println("b: " + this.buffer[n]);
                this.buffer[n] = null;
            }
        }
        this.counter = 0;
        this.pos = 0;
    }

    public void startBuffering() {
        this.buffering = true;
        if (this.buffer == null) {
            if (this.bufferSize > 0) {
                this.buffer = new String[this.bufferSize];
            }
        } else if (this.buffer.length != this.bufferSize) {
            this.buffer = new String[this.bufferSize];
        }
    }

    public void stopBuffering() {
        this.buffering = false;
    }

    public void writeLog(LogEntry logEntry) {
        if (logEntry != null) {
            if (this.buffering) {
                this.buffer[this.pos] = logEntry.toString();
                ++this.pos;
                if (this.pos == this.bufferSize) {
                    this.pos = 0;
                    ++this.counter;
                }
            } else if (this.logConnection.isConnected && !this.logConnection.confMode && this.logConnection.logMode) {
                this.logConnection.output.println(logEntry.toString());
            }
        }
    }
}
