package de.audi.tghu.log.tcp;

import de.audi.tghu.log.tcp.TcpClient;
import java.io.IOException;

public class TcpClientInputHandler
implements Runnable {
    public void run() {
        String string;
        while (true) {
            try {
                string = TcpClient.tastatur.readLine();
            }
            catch (IOException iOException) {
                string = "exit";
                iOException.printStackTrace();
            }
            if (string.equals("exit")) {
                TcpClient.output.println(string);
                TcpClient.work = false;
                TcpClient.deinit();
                break;
            }
            if (string.equals("c")) {
                TcpClient.output.println(string);
                continue;
            }
            if (string.equals("end") && TcpClient.configMode) {
                TcpClient.output.println("end");
                continue;
            }
            if (string.startsWith("set") && TcpClient.configMode) {
                TcpClient.output.println(string);
                continue;
            }
            if (string.startsWith("aset") && TcpClient.configMode) {
                TcpClient.output.println(string);
                continue;
            }
            if (string.equals("help")) {
                System.out.println("\tc \t\t\t for configuration mode");
                System.out.println("\texit \t\t\t to quit communication\n");
                System.out.println("\tIn configuration mode: ");
                System.out.println("\tset channel level \t to set the level of the specific channel");
                System.out.println("\taset level \t\t to set all channels to this level");
                System.out.println("\trefresh \t\t to show the new configuration");
                System.out.println("\tend \t\t\t to leave and store changes");
                continue;
            }
            if (string.equals("refresh")) {
                TcpClient.output.println("refresh");
            }
        }
    }
}
