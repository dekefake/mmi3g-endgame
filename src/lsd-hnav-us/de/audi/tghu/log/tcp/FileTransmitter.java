package de.audi.tghu.log.tcp;

import java.io.BufferedOutputStream;
import java.io.BufferedReader;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStreamReader;
import java.net.Socket;

public class FileTransmitter
implements Runnable {
    BufferedOutputStream out;
    BufferedReader in;
    Socket mySocket;
    DataOutputStream dataOut;
    byte[] buffer;
    FileInputStream fileStream;
    boolean working = true;

    FileTransmitter(Socket socket) {
        this.mySocket = socket;
    }

    public void run() {
        try {
            this.in = new BufferedReader(new InputStreamReader(this.mySocket.getInputStream()));
            this.out = new BufferedOutputStream(this.mySocket.getOutputStream());
        }
        catch (IOException iOException) {
            System.out.println("Exeption in Filetransmitter");
        }
        String string = null;
        while (this.working) {
            try {
                string = this.in.readLine();
            }
            catch (IOException iOException) {
                System.out.println("Exeption in Filetransmitter");
            }
            if (this.in == null) {
                this.working = false;
                break;
            } else {
                File file = new File(string);
                int n = (int)file.length();
                this.buffer = new byte[n];
                try {
                    this.fileStream = new FileInputStream(file);
                }
                catch (FileNotFoundException fileNotFoundException) {
                    System.err.println("File not found ...");
                    return;
                }
                try {
                    this.dataOut = new DataOutputStream(this.out);
                    this.dataOut.writeInt(n);
                    this.dataOut.flush();
                    while (n > 0) {
                        this.dataOut.write(this.fileStream.read());
                        --n;
                    }
                    System.err.println("written");
                    this.dataOut.close();
                }
                catch (IOException iOException) {
                    this.working = false;
                    break;
                }
                this.working = false;
                break;
            }
        }
        if (this.dataOut != null) {
            try {
                this.dataOut.close();
                this.out.close();
                this.in.close();
            }
            catch (IOException iOException) {
                System.out.println("Exeption in Filetransmitter");
            }
        }
    }
}
