package de.audi.tghu.log.tcp;

import de.audi.atip.log.LogChannel;
import de.audi.tghu.log.tcp.NetworkSink;
import de.audi.tghu.log.tcp.TcpActivator;
import de.audi.tghu.log.tcp.TcpLogConnection;
import java.io.IOException;
import java.io.PrintWriter;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.HashMap;
import org.osgi.framework.BundleContext;

public class TcpServer
implements Runnable {
    private static Socket socket = null;
    private static int port;
    private static ServerSocket serverSocket;
    private static String[] serverConfig;
    static HashMap connection;
    static PrintWriter output;
    static BundleContext bc;
    private static LogChannel logCh;
    static boolean running;

    public TcpServer(BundleContext bundleContext) {
        TcpServer.serverConfig[0] = "1500";
        logCh = TcpActivator.logFactory.getLogChannel("Fw.Log.Server");
        bc = bundleContext;
    }

    public void init(String[] stringArray) {
        try {
            port = Integer.parseInt(stringArray[0]);
        }
        catch (Exception exception) {
            logCh.log(10000000, "port = 1500 (default)");
            port = 1500;
        }
    }

    public void run() {
        this.init(serverConfig);
        TcpServer.connect(port);
    }

    protected static void deinit() {
        Object[] objectArray = null;
        try {
            running = false;
            objectArray = connection.keySet().toArray();
            for (int i = 0; i < objectArray.length; ++i) {
                socket = ((TcpLogConnection)objectArray[i]).getSocket();
                if (socket != null) {
                    socket.close();
                }
            }
            if (serverSocket != null) {
                serverSocket.close();
            }
            logCh.log(10000000, "Connection closed ");
        }
        catch (IOException iOException) {
            logCh.log(10000, " Server deinit() failed", (Throwable)iOException);
        }
    }

    private static void connect(int n) {
        TcpLogConnection tcpLogConnection = null;
        NetworkSink networkSink = null;
        Thread thread;
        Socket socket;
        try {
            serverSocket = new ServerSocket(n);
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        logCh.log(1000000, "Server waiting for client on port " + serverSocket.getLocalPort());
        int n2 = 0;
        while (running) {
            try {
                if (serverSocket == null) break;
                socket = serverSocket.accept();
                logCh.log(10000000, "New connection accepted " + socket.getInetAddress() + ":" + socket.getPort());
                networkSink = new NetworkSink();
                tcpLogConnection = new TcpLogConnection(socket, networkSink, bc);
                connection.put(tcpLogConnection, networkSink);
                thread = new Thread(tcpLogConnection);
                thread.start();
                n2 = 0;
            }
            catch (IOException iOException) {
                System.out.print("");
                if (++n2 > 5) break;
                try {
                    Thread.sleep(1000L);
                }
                catch (InterruptedException interruptedException) {}
            }
        }
    }

    static {
        serverConfig = new String[2];
        connection = new HashMap();
        bc = null;
        logCh = null;
        running = true;
    }
}
