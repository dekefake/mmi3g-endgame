package de.audi.tghu.log.tcp;

import de.audi.tghu.log.tcp.FileTransmitter;
import de.audi.tghu.log.tcp.TcpLogConnection;
import java.io.IOException;
import java.io.PrintWriter;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.HashMap;

public class TcpFileServer
implements Runnable {
    private static Socket socket = null;
    private static int port;
    private static ServerSocket serverSocket;
    private static String[] serverConfig;
    static HashMap connection;
    static PrintWriter output;
    static boolean running;

    public TcpFileServer() {
        TcpFileServer.serverConfig[0] = "1505";
    }

    public void init(String[] stringArray) {
        try {
            port = Integer.parseInt(stringArray[0]);
        }
        catch (Exception exception) {
            System.out.println("port = 1500 (default)");
            port = 1500;
        }
    }

    public void run() {
        this.init(serverConfig);
        TcpFileServer.connect(port);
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
            System.out.println("Connection closed ");
        }
        catch (IOException iOException) {
            System.out.println(" Server deinit() failed");
        }
    }

    private static void connect(int n) {
        FileTransmitter fileTransmitter = null;
        Thread thread;
        Socket socket;
        try {
            serverSocket = new ServerSocket(n);
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        System.out.println("Server waiting for client on port " + serverSocket.getLocalPort());
        int n2 = 0;
        while (running) {
            try {
                if (serverSocket == null) break;
                socket = serverSocket.accept();
                System.out.println("New connection accepted " + socket.getInetAddress() + ":" + socket.getPort());
                fileTransmitter = new FileTransmitter(socket);
                connection.put(fileTransmitter, "");
                thread = new Thread(fileTransmitter);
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
        running = true;
    }
}
