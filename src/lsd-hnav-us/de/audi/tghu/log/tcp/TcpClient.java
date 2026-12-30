package de.audi.tghu.log.tcp;

import de.audi.tghu.log.tcp.TcpClientInputHandler;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.Socket;
import java.net.UnknownHostException;

public class TcpClient {
    private static Socket socket = null;
    private static BufferedReader input;
    static BufferedReader tastatur;
    static boolean work;
    static PrintWriter output;
    static boolean configMode;
    static final int ERROR = 1;

    protected static void deinit() {
        work = false;
        try {
            if (socket != null) {
                socket.close();
                System.out.println("Connection closed ");
            }
            System.exit(0);
        }
        catch (Exception exception) {
            exception.printStackTrace();
        }
    }

    private static void connect(String string, int n) {
        try {
            socket = new Socket(string, n);
            System.out.println("Connected with server " + socket.getInetAddress() + ":" + socket.getPort());
        }
        catch (UnknownHostException unknownHostException) {
            System.out.println(unknownHostException);
        }
        catch (IOException iOException) {
            System.out.println(iOException);
        }
        try {
            input = new BufferedReader(new InputStreamReader(socket.getInputStream()));
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        try {
            output = new PrintWriter(socket.getOutputStream(), true);
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        tastatur = new BufferedReader(new InputStreamReader(System.in));
        Thread thread = new Thread(new TcpClientInputHandler());
        thread.start();
        String string2;
        try {
            while (work) {
                if (input == null) {
                    work = false;
                    continue;
                }
                string2 = input.readLine();
                if (string2 == null) break;
                if (string2.equals("exit")) {
                    TcpClient.deinit();
                    break;
                }
                if (string2.equals("c")) {
                    configMode = true;
                    System.out.println("Configuration mode");
                } else if (string2.equals("end")) {
                    System.out.println("Leaving Configuration Mode");
                    configMode = false;
                } else if (string2.startsWith("Channel") && configMode) {
                    string2 = string2.substring(string2.indexOf(" "));
                    System.out.println(string2);
                } else if (string2.startsWith("Error") && configMode) {
                    System.out.println(string2);
                }
                if (!configMode) {
                    System.out.println(string2);
                }
            }
        }
        catch (IOException iOException) {
            TcpClient.deinit();
        }
    }

    public static void main(String[] stringArray) {
        int n = 1500;
        String string = "localhost";
        if (stringArray.length == 2) {
            string = stringArray[0];
            System.out.println(string);
            try {
                n = Integer.parseInt(stringArray[1]);
            }
            catch (Exception exception) {
                System.out.println("server port = 1500 (default)");
                n = 1500;
            }
        }
        TcpClient.connect(string, n);
    }

    static {
        tastatur = null;
        work = true;
        configMode = false;
    }
}
