// 
// Decompiled by Procyon v0.6.0
// 

package de.audi.tghu.dsitrace.appender;

import de.audi.tghu.dsitrace.Version;
import java.io.Writer;
import java.io.BufferedWriter;
import java.io.OutputStream;
import java.io.FileOutputStream;
import de.audi.tghu.dsitrace.TraceServerLog;
import java.util.Properties;
import java.io.IOException;

public class FileAppender extends WriterAppender
{
    static String HEADER_PREFIX;
    protected boolean fileAppend;
    protected String fileName;
    protected boolean bufferedIO;
    protected int bufferSize;
    protected boolean usePessimistic;
    
    public FileAppender() {
        this.fileAppend = true;
        this.fileName = null;
        this.bufferedIO = false;
        this.bufferSize = 8192;
        this.usePessimistic = false;
    }
    
    public FileAppender(final String s, final boolean b, final boolean b2, final int n) throws IOException {
        this.fileAppend = true;
        this.fileName = null;
        this.bufferedIO = false;
        this.bufferSize = 8192;
        this.usePessimistic = false;
        this.setFile(s, b, b2, n);
    }
    
    public FileAppender(final String s, final boolean b) throws IOException {
        this.fileAppend = true;
        this.fileName = null;
        this.bufferedIO = false;
        this.bufferSize = 8192;
        this.usePessimistic = false;
        this.setFile(s, b, false, this.bufferSize);
    }
    
    public FileAppender(final String s) throws IOException {
        this(s, true);
    }
    
    public void setFile(final String s) {
        if (s != null) {
            String trim = s.trim();
            this.fileName = trim;
        }
        else {
            this.fileName = null;
        }
    }
    
    public boolean getAppend() {
        return this.fileAppend;
    }
    
    public String getFile() {
        return this.fileName;
    }
    
    public void activateOptions(final Properties properties) {
        super.activateOptions(properties);
        this.setAppend(toBoolean(properties.getProperty("append"), true));
        this.setBufferedIO(toBoolean(properties.getProperty("bufferedIO"), false));
        this.setBufferSize(toInt(properties.getProperty("bufferSize"), 8192));
        this.setPessimisticFileStream(toBoolean(properties.getProperty("pessimisticIO"), false));
        this.setFile(properties.getProperty("file"));
        if (this.fileName != null) {
            try {
                this.setFile(this.fileName, this.fileAppend, this.bufferedIO, this.bufferSize);
            }
            catch (final IOException ex) {
                this.errorHandler.error("setFile(" + this.fileName + "," + this.fileAppend + ") call failed.", ex, 4);
            }
        }
        else {
            TraceServerLog.warn("File option not set for appender [" + this.name + "].");
            TraceServerLog.warn("Are you using FileAppender instead of ConsoleAppender?");
        }
    }
    
    protected void closeFile() {
        if (this.qw != null) {
            try {
                this.qw.close();
            }
            catch (final IOException ex) {
                TraceServerLog.error("Could not close " + this.qw, ex);
            }
        }
    }
    
    public boolean getBufferedIO() {
        return this.bufferedIO;
    }
    
    public int getBufferSize() {
        return this.bufferSize;
    }
    
    public void setAppend(final boolean fileAppend) {
        this.fileAppend = fileAppend;
    }
    
    public void setBufferedIO(final boolean bufferedIO) {
        this.bufferedIO = bufferedIO;
        if (bufferedIO) {
            this.immediateFlush = false;
        }
    }
    
    public void setBufferSize(final int bufferSize) {
        this.bufferSize = bufferSize;
    }
    
    public synchronized void setFile(final String fileName, final boolean fileAppend, final boolean bufferedIO, final int n) throws IOException {
        TraceServerLog.debug("setFile called: " + fileName + ", " + fileAppend);
        if (bufferedIO) {
            this.setImmediateFlush(false);
        }
        this.reset();
        FileOutputStream fileOutputStream;
        if (this.usePessimistic) {
            fileOutputStream = new AutoClosingFileOutputStream(fileName, fileAppend);
        }
        else {
            fileOutputStream = new FileOutputStream(fileName, fileAppend);
        }
        Writer writer = this.createWriter(fileOutputStream);
        if (bufferedIO) {
            writer = new BufferedWriter(writer, n);
        }
        this.setQWForFiles(writer);
        this.fileName = fileName;
        this.fileAppend = fileAppend;
        this.bufferedIO = bufferedIO;
        this.bufferSize = n;
        this.writeHeader();
        TraceServerLog.debug("setFile ended");
    }
    
    protected void setQWForFiles(final Writer writer) {
        this.qw = new QuietWriter(writer, this.errorHandler);
    }
    
    protected void reset() {
        this.closeFile();
        this.fileName = null;
        super.reset();
    }
    
    protected void writeHeader() {
        this.qw.write(FileAppender.HEADER_PREFIX + Version.asString() + "\n");
        this.qw.write(FileAppender.HEADER_PREFIX + Version.getDSIIntegrationInfo() + "\n");
        final String[] versionInfo = Version.getVersionInfo();
        if (versionInfo != null) {
            for (int i = 0; i < versionInfo.length; ++i) {
                this.qw.write(FileAppender.HEADER_PREFIX + versionInfo[i] + "\n");
            }
        }
        this.qw.flush();
    }
    
    public void setPessimisticFileStream(final boolean usePessimistic) {
        this.usePessimistic = usePessimistic;
    }
    
    public boolean getPessimisticFileStream() {
        return this.usePessimistic;
    }
    
    static {
        FileAppender.HEADER_PREFIX = "#(@) ";
    }
}
