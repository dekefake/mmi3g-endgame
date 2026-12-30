package de.audi.tghu.sim.tcpkeypanel;

import de.audi.tghu.sim.tcpkeypanel.CommChannel;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;

public class TcpChannel
implements CommChannel {
    private Socket socket;

    public TcpChannel(Socket socket) {
        this.socket = socket;
    }

    public String getName() {
        return "TcpCh" + this.socket.getInetAddress().getHostAddress();
    }

    public void open() throws IOException {
    }

    public void close() throws IOException {
        this.socket.close();
    }

    public InputStream getInputStream() throws IOException {
        return this.socket.getInputStream();
    }

    public OutputStream getOutputStream() throws IOException {
        return this.socket.getOutputStream();
    }
}
