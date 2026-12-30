package de.audi.tghu.recorder;

import de.audi.atip.log.LogChannel;
import de.audi.tghu.recorder.EventRecorderMessageListener;
import de.audi.tghu.recorder.EventRecorderRequestHandler;
import de.audi.tghu.recorder.EventRecorderServer;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.Socket;

public class EventRecorderConnection
implements Runnable,
EventRecorderMessageListener {
    private BufferedReader socketInputReader = null;
    private EventRecorderRequestHandler requestHandler = null;
    private LogChannel logChannel = null;
    private PrintWriter socketOutputWriter = null;
    private Socket clientSocket = null;
    private EventRecorderServer server = null;
    private boolean shutdown = false;

    public EventRecorderConnection(EventRecorderServer eventRecorderServer, Socket socket) {
        this.server = eventRecorderServer;
        this.clientSocket = socket;
        this.logChannel = EventRecorderServer.logChannel;
    }

    public synchronized void messageReceived(String string) {
        this.socketOutputWriter.println(string);
    }

    public synchronized void responseReceived(String string) {
        this.socketOutputWriter.println(string);
    }

    void closeConnection() {
        this.shutdown = true;
        if (this.clientSocket != null) {
            try {
                this.clientSocket.shutdownInput();
                this.clientSocket.shutdownOutput();
                this.clientSocket.close();
                this.clientSocket = null;
            }
            catch (IOException iOException) {
                this.logChannel.log(10000000, "Problem closing client socket.");
            }
        }
        if (this.requestHandler != null) {
            this.requestHandler.stop();
        }
        if (this.socketOutputWriter != null) {
            this.socketOutputWriter.close();
            this.socketOutputWriter = null;
        }
        try {
            if (this.socketInputReader != null) {
                this.socketInputReader.close();
                this.socketInputReader = null;
            }
        }
        catch (IOException iOException) {
            this.logChannel.log(10000000, "Problem closing input pipe!");
        }
        if (this.server != null) {
            this.server.deregisterConnection(this);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public void run() {
        this.requestHandler = new EventRecorderRequestHandler();
        this.requestHandler.getPlayer().addEventRecorderMessageListener(this);
        this.requestHandler.getRecorder().addEventRecorderMessageListener(this);
        try {
            String string;
            this.logChannel.log(10000000, "Establishing client connection...");
            this.socketOutputWriter = new PrintWriter(this.clientSocket.getOutputStream(), true);
            this.socketInputReader = new BufferedReader(new InputStreamReader(this.clientSocket.getInputStream()));
            this.logChannel.log(10000000, "Client connection established!");
            while ((string = this.socketInputReader.readLine()) != null) {
                if (string.trim().equals("exit")) {
                    break;
                }
                this.logChannel.log(10000000, "Handling request: " + string);
                String string2 = this.requestHandler.interpret(string);
                this.logChannel.log(10000000, "Response is: " + string2);
                this.responseReceived(string2);
            }
        }
        catch (Exception exception) {
            if (!this.shutdown) {
                EventRecorderServer.logException(10000, exception);
            }
        }
        finally {
            this.closeConnection();
        }
    }
}
