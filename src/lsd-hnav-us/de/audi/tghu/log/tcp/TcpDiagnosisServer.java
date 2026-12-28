package de.audi.tghu.log.tcp;

import de.audi.atip.log.LogChannel;
import de.audi.tghu.log.tcp.TcpActivator;
import de.audi.tghu.log.tcp.TcpDiagnosisConnection;
import java.io.IOException;
import java.io.PrintWriter;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.ArrayList;
import java.util.List;
import org.osgi.framework.BundleContext;

public class TcpDiagnosisServer
implements Runnable {
    private int port;
    private ServerSocket serverSocket;
    private String[] serverConfig = new String[2];
    List connections = new ArrayList();
    PrintWriter output;
    BundleContext bc = null;
    private static LogChannel logCh = null;
    boolean running = true;

    public TcpDiagnosisServer(BundleContext bundleContext) {
        this.serverConfig[0] = "1501";
        logCh = TcpActivator.logFactory.getLogChannel("Fw.Log.Server");
        this.bc = bundleContext;
    }

    private void init(String[] stringArray) {
        try {
            this.port = Integer.parseInt(stringArray[0]);
        }
        catch (Exception exception) {
            logCh.log(10000000, "port = 1500 (default)");
            this.port = 1500;
        }
    }

    public void run() {
        this.init(this.serverConfig);
        this.connect(this.port);
    }

    protected void deinit() {
        try {
            this.running = false;
            Socket socket;
            for (int i = 0; i < this.connections.size(); ++i) {
                socket = ((TcpDiagnosisConnection)this.connections.get(i)).getSocket();
                if (socket != null) {
                    socket.close();
                }
            }
            if (this.serverSocket != null) {
                this.serverSocket.close();
            }
            logCh.log(10000000, "Connection closed ");
        }
        catch (IOException iOException) {
            logCh.log(10000, " Server deinit() failed", (Throwable)iOException);
        }
    }

    private void connect(int n) {
        TcpDiagnosisConnection tcpDiagnosisConnection = null;
        Thread thread;
        Socket socket;
        try {
            this.serverSocket = new ServerSocket(n);
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        logCh.log(1000000, "Server waiting for client on port " + this.serverSocket.getLocalPort());
        int n2 = 0;
        while (this.running) {
            try {
                if (this.serverSocket == null) break;
                socket = this.serverSocket.accept();
                logCh.log(10000000, "New connection accepted " + socket.getInetAddress() + ":" + socket.getPort());
                tcpDiagnosisConnection = new TcpDiagnosisConnection(socket, this.bc);
                this.connections.add(tcpDiagnosisConnection);
                thread = new Thread(tcpDiagnosisConnection);
                thread.start();
                n2 = 0;
            }
            catch (IOException iOException) {
                System.out.print("");
                if (++n2 > 5) break;
                try {
                    Thread.sleep(1000L);
                }
                catch (InterruptedException interruptedException) {
                    interruptedException.printStackTrace();
                }
            }
        }
    }
}
