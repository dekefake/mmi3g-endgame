package de.audi.tghu.recorder;

import de.audi.atip.base.Framework;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.recorder.EventRecorderConnection;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.PrintStream;
import java.net.ServerSocket;
import java.net.Socket;
import java.net.SocketException;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.Iterator;

public class EventRecorderServer
extends Thread {
    public static final int DEFAULT_SERVER_PORT = 29876;
    public static final String DEFAULT_SERVER_PORT_PROPERTY_NAME = "RecorderServerPort";
    public static LogChannel logChannel = Framework.getLogChannel((String)"EventRecorder.Main");
    private ServerSocket serverSocket = null;
    private boolean shutdown = false;
    private ArrayList connections = new ArrayList();

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void logException(int n, Exception exception) {
        PrintStream printStream = null;
        try {
            logChannel.log(n, (Throwable)exception);
            printStream = new PrintStream(new ByteArrayOutputStream());
            exception.printStackTrace(printStream);
            printStream.flush();
            logChannel.log(n, printStream.toString());
        }
        finally {
            if (printStream != null) {
                printStream.close();
            }
        }
    }

    public void deregisterConnection(EventRecorderConnection eventRecorderConnection) {
        ((AbstractCollection)this.connections).remove(eventRecorderConnection);
    }

    public void run() {
        this.openServerSocket();
        ThreadGroup threadGroup = new ThreadGroup("EventRecorderConnection");
        int n = 0;
        while (!this.shutdown) {
            try {
                Socket socket = this.serverSocket.accept();
                EventRecorderConnection connection = new EventRecorderConnection(this, socket);
                this.connections.add(connection);
                Thread thread = new Thread(threadGroup, connection);
                thread.start();
                n = 0;
            }
            catch (SocketException socketException) {
                if (++n > 5) break;
                if (!this.shutdown) {
                    EventRecorderServer.logException(10000, socketException);
                }
                try {
                    Thread.sleep(1000L);
                }
                catch (InterruptedException interruptedException) {
                }
            }
            catch (IOException iOException) {
                EventRecorderServer.logException(10000, iOException);
            }
        }
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(this.connections);
        Iterator iterator = ((AbstractList)arrayList).iterator();
        while (iterator.hasNext()) {
            ((EventRecorderConnection)iterator.next()).closeConnection();
        }
        this.closeServerSocket();
    }

    public void shutdown() {
        this.shutdown = true;
        this.closeServerSocket();
    }

    private void closeServerSocket() {
        try {
            if (this.serverSocket != null) {
                logChannel.log(10000000, "Closing server...");
                this.serverSocket.close();
                this.serverSocket = null;
                logChannel.log(10000000, "Server closed!");
            }
        }
        catch (IOException iOException) {
            EventRecorderServer.logException(1000000, iOException);
        }
    }

    private void openServerSocket() {
        try {
            int n = Integer.parseInt(System.getProperty(DEFAULT_SERVER_PORT_PROPERTY_NAME, "29876"));
            logChannel.log(10000000, "Starting server on port " + n + "...");
            this.serverSocket = new ServerSocket(n);
            logChannel.log(10000000, "Server started on port " + n + "!");
        }
        catch (IOException iOException) {
            EventRecorderServer.logException(10000, iOException);
            this.serverSocket = null;
        }
    }
}
