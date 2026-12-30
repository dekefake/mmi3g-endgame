package de.audi.tghu.sim.tcpkeypanel;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

public interface CommChannel {
    public void open() throws IOException;

    public void close() throws IOException;

    public String getName();

    public InputStream getInputStream() throws IOException;

    public OutputStream getOutputStream() throws IOException;
}
