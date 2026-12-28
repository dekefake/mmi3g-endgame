package de.audi.tghu.sim.tcpkeypanel;

import de.audi.tghu.sim.tcpkeypanel.KeyPanelHandler;
import de.audi.tghu.sim.tcpkeypanel.TcpChannel;
import de.audi.tghu.sim.tcpkeypanel.TcpKeyPanel;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.ArrayList;
import org.dsi.ifc.keypanel.DSIKeyPanelListener;
import org.dsi.ifc.keypanel.EncoderInfo;
import org.dsi.ifc.keypanel.KeyInfo;

public class TcpServer
extends Thread {
    private static final int SOCKET_TIMEOUT = 60000000;
    private ServerSocket serverSocket;
    private boolean stopped = false;
    private ArrayList listenerList = new ArrayList(4);
    private TcpKeyPanel keyPanel;
    private ArrayList handlerList = new ArrayList(4);

    public TcpServer(TcpKeyPanel tcpKeyPanel) {
        this.keyPanel = tcpKeyPanel;
    }

    public void updateKey(KeyInfo keyInfo) {
        int n = this.listenerList.size();
        DSIKeyPanelListener dSIKeyPanelListener;
        for (int i = 0; i < n; ++i) {
            dSIKeyPanelListener = (DSIKeyPanelListener)this.listenerList.get(i);
            dSIKeyPanelListener.updateKey(keyInfo, 1);
        }
    }

    public void updateEncoder(EncoderInfo encoderInfo) {
        int n = this.listenerList.size();
        DSIKeyPanelListener dSIKeyPanelListener;
        for (int i = 0; i < n; ++i) {
            dSIKeyPanelListener = (DSIKeyPanelListener)this.listenerList.get(i);
            dSIKeyPanelListener.updateEncoder(encoderInfo, 1);
        }
    }

    public void stopServer() {
        int n = this.handlerList.size();
        for (int i = 0; i < n; ++i) {
            ((KeyPanelHandler)this.handlerList.get(i)).stopHandler();
        }
        this.stopped = true;
    }

    public void run() {
        try {
            this.serverSocket = new ServerSocket(2225);
            this.serverSocket.setSoTimeout(60000000);
        }
        catch (IOException iOException) {
            this.keyPanel.logMsg(10000, "unable to create socket on port 2225", iOException);
            this.serverSocket = null;
            return;
        }
        Socket socket;
        KeyPanelHandler keyPanelHandler;
        int n = 0;
        while (!this.stopped) {
            try {
                socket = this.serverSocket.accept();
                socket.setTcpNoDelay(true);
                keyPanelHandler = new KeyPanelHandler(this.keyPanel, new TcpChannel(socket));
                this.handlerList.add(keyPanelHandler);
                keyPanelHandler.start();
                n = 0;
            }
            catch (InterruptedIOException interruptedIOException) {
                this.keyPanel.logMsg(10000, "interrupt while listening for client requests", interruptedIOException);
                if (++n > 5) break;
                try {
                    Thread.sleep(1000L);
                }
                catch (InterruptedException interruptedException) {
                }
            }
            catch (IOException iOException) {
                this.keyPanel.logMsg(10000, "error while listening for client requests", iOException);
                if (++n > 5) break;
                try {
                    Thread.sleep(1000L);
                }
                catch (InterruptedException interruptedException) {}
            }
        }
        try {
            this.serverSocket.close();
        }
        catch (Exception exception) {
            this.keyPanel.logMsg(10000, "unable to close socket correctly", exception);
        }
        this.serverSocket = null;
    }
}
