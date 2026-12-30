package de.audi.tghu.log.tcp;

import de.audi.atip.diag.sw.SwDiagnosisManager;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.log.tcp.RemoteLogger;
import de.audi.tghu.log.tcp.TcpActivator;
import de.audi.tghu.log.tcp.TcpServer;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.io.Writer;
import java.net.Socket;
import java.util.Hashtable;
import java.util.Map;
import java.util.StringTokenizer;
import org.osgi.framework.Bundle;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceRegistration;

public class TcpDiagnosisConnection
implements Runnable {
    private static final String NEWLINE_ESCAPE_SEQUENCE = "<newline>";
    protected PrintWriter output;
    protected boolean confMode = false;
    protected boolean diagMode = false;
    protected boolean logMode = false;
    protected boolean isConnected = false;
    String in = null;
    SwDiagnosisManager diagMgr;
    String[] keys;
    String[] commands;
    int[] modelIDs;
    String[] modelNames;
    String[] modules = null;
    int activeModule;
    private BufferedReader input;
    private LogChannel logCh = null;
    private Socket socket = null;
    private boolean working = true;
    private RemoteLogger logSink;
    private BundleContext bc;
    private ServiceRegistration logServReg;
    private Map newConfig = null;
    private Object[] channels = null;

    public TcpDiagnosisConnection(Socket socket, BundleContext bundleContext) {
        this.socket = socket;
        this.logCh = TcpActivator.logFactory.getLogChannel("Fw.Log.Server");
        this.diagMgr = TcpActivator.diagMgr;
        this.logSink = new RemoteLogger();
        this.logSink.setDiagConnection(this);
        this.bc = bundleContext;
        Hashtable hashtable = new Hashtable();
        hashtable.put("OBJECT_ID", "RemoteLogger");
        this.logServReg = this.bc.registerService(de.audi.atip.log.LogSink.class.getName(), (Object)this.logSink, hashtable);
        this.logCh.log(10000000, "[TcpDiagnosisConnection#ctor] RemoteLogger created and registered, object: %1", (Object)((Object)((Object)this.logSink)).toString());
    }

    public void setSocket(Socket socket) {
        this.socket = socket;
    }

    public Socket getSocket() {
        return this.socket;
    }

    public void run() {
        while (this.working) {
            if (this.socket == null) {
                this.working = false;
                break;
            }
            try {
                this.input = new BufferedReader(new InputStreamReader(this.socket.getInputStream(), "UTF8"));
            }
            catch (IOException iOException) {
                iOException.printStackTrace();
            }
            try {
                this.output = new PrintWriter((Writer)new OutputStreamWriter(this.socket.getOutputStream(), "UTF8"), true);
                this.isConnected = true;
                while (this.working) {
                    this.in = this.input.readLine();
                    if (this.in == null) {
                        this.working = false;
                        break;
                    }
                    if (this.logMode) {
                        if (this.in.equals("exit")) {
                            this.cmdExit();
                            break;
                        }
                        if (this.in.equals("home")) {
                            this.cmdHome();
                        } else if (this.confMode) {
                            if (this.in.equals("end")) {
                                this.cmdEnd();
                            } else if (this.in.startsWith("set")) {
                                this.cmdSet(this.in);
                            } else if (this.in.startsWith("gset")) {
                                this.cmdGSet(this.in);
                            } else if (this.in.startsWith("aset")) {
                                this.cmdASet(this.in);
                            }
                        } else if (this.in.equals("config")) {
                            this.cmdConf();
                        } else {
                            this.unknownCmd();
                        }
                    } else if (this.diagMode) {
                        System.out.println("received data: " + this.in);
                        if (this.in.equals("getapps")) {
                            this.cmdGetApps();
                        } else if (this.in.startsWith("getkeys")) {
                            this.cmdGetKeys(this.in);
                        } else if (this.in.startsWith("getcommands")) {
                            this.cmdGetCommands(this.in);
                        } else if (this.in.startsWith("processcommand")) {
                            this.cmdProcessCommand(this.in);
                        } else if (this.in.startsWith("getvalue")) {
                            this.cmdGetValue(this.in);
                        } else if (this.in.startsWith("dump")) {
                            this.cmdDump(this.in);
                        } else if (this.in.startsWith("getmodelvalue")) {
                            this.cmdGetModel(this.in);
                        } else if (this.in.startsWith("getmodels")) {
                            this.cmdGetModelIds(this.in);
                        } else if (this.in.startsWith("getlogchannels")) {
                            this.cmdGetLogChannels();
                        } else if (this.in.startsWith("getbundles")) {
                            this.cmdGetBundles();
                        } else if (this.in.startsWith("getbundleinfo")) {
                            this.cmdGetBundleInfo();
                        } else if (this.in.startsWith("loadfile")) {
                            this.cmdLoadFile(this.in);
                        } else if (this.in.startsWith("savefile")) {
                            this.cmdSaveFile(this.in);
                        } else {
                            if (this.in.equals("exit")) {
                                this.cmdExit();
                                break;
                            }
                            if (this.in.equals("home")) {
                                this.cmdHome();
                            } else {
                                this.unknownCmd();
                            }
                        }
                    } else if (this.in.equals("log")) {
                        this.cmdLog();
                    } else if (this.in.equals("diag")) {
                        this.cmdDiag();
                    } else {
                        if (this.in.equals("exit")) {
                            this.cmdExit();
                            break;
                        }
                        if (this.in.equals("home")) {
                            this.cmdHome();
                        } else {
                            this.unknownCmd();
                        }
                    }
                }
            }
            catch (IOException iOException) {
                this.logCh.log(100000, "Communication error - Socket closed");
                this.working = false;
            }
        }
        this.logServReg.unregister();
    }

    protected void deinit() {
        this.working = false;
        this.isConnected = false;
        try {
            this.socket.close();
            this.socket = null;
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        this.logServReg.unregister();
        TcpServer.connection.remove(this);
    }

    private int convertTargetLevel(int n) {
        switch (n) {
            case 0: {
                return 0;
            }
            case 1: {
                return 1000;
            }
            case 2: {
                return 10000;
            }
            case 3: {
                return 100000;
            }
            case 4: {
                return 1000000;
            }
            case 5: {
                return 10000000;
            }
            case 1000: {
                return 1;
            }
            case 10000: {
                return 2;
            }
            case 100000: {
                return 3;
            }
            case 1000000: {
                return 4;
            }
            case 10000000: {
                return 5;
            }
        }
        return 100000000;
    }

    private void cmdEnd() {
        this.confMode = false;
        if (this.logSink != null) {
            this.logSink.setConfiguration(this.newConfig);
            this.updateSink();
        }
        this.send("response_end");
    }

    private void updateSink() {
        if (this.logServReg != null) {
            this.logServReg.unregister();
            this.logServReg = this.bc.registerService(de.audi.atip.log.LogSink.class.getName(), (Object)this.logSink, null);
        }
    }

    private void cmdSet(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdSet] Command string: %1", (Object)string);
        if (this.channels == null) {
            this.channels = this.logSink.getAvailableChannel().keySet().toArray();
        }
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        stringTokenizer.nextToken();
        String string2 = stringTokenizer.nextToken();
        int n = -1;
        int n2 = -1;
        try {
            n = Integer.parseInt(stringTokenizer.nextToken());
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
        }
        try {
            n2 = Integer.parseInt(stringTokenizer.nextToken());
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
        }
        int n3 = this.convertTargetLevel(n2);
        if (n3 != -1) {
            this.newConfig.put(this.channels[n], new Integer(n3));
            this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdSet] Channel %1 set to %2", this.channels[n], (long)n3);
        } else {
            this.logCh.log(100000000, this.channels[n].toString());
        }
        this.send("response_set");
    }

    private void cmdLoadFile(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdLoadFile] Called, filename: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdLoadFile] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        String string2 = null;
        try {
            string2 = this.in.substring(this.in.indexOf(",") + 1);
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(string2));
            StringBuffer stringBuffer = new StringBuffer(10000);
            String string4;
            while ((string4 = bufferedReader.readLine()) != null) {
                stringBuffer.append(string4);
                stringBuffer.append("\n");
            }
            bufferedReader.close();
            this.send("response_loadfile" + stringBuffer.toString());
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
            this.send("response_loadfileDatei konnte nicht geladen werden!");
        }
    }

    private void cmdSaveFile(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdReadFile] Called.");
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdSaveFile] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        String string2 = null;
        string = string.substring(string.indexOf(",") + 1);
        string2 = string.substring(0, string.indexOf(","));
        String string5 = string.substring(string.indexOf(",") + 1);
        string5 = this.replaceAll(string5, NEWLINE_ESCAPE_SEQUENCE, "\n");
        System.out.println("filename: " + string2);
        System.out.println("content: " + string5);
        this.saveFile(string2, string5);
    }

    private boolean saveFile(String string, String string2) {
        try {
            FileWriter fileWriter = new FileWriter(string);
            fileWriter.write(string2);
            fileWriter.close();
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
            this.sendError();
            return false;
        }
        return true;
    }

    private void cmdGSet(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdSet] Called, Command string: %1", (Object)string);
        if (this.channels == null) {
            this.channels = this.logSink.getAvailableChannel().keySet().toArray();
        }
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        stringTokenizer.nextToken();
        String string2 = stringTokenizer.nextToken();
        int n = -1;
        try {
            n = Integer.parseInt(stringTokenizer.nextToken());
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
        }
        int n2 = this.convertTargetLevel(n);
        if (n2 != -1) {
            int n3 = this.channels.length;
            for (int i = 0; i < this.channels.length; ++i) {
                if (((String)this.channels[i]).indexOf(string2) > -1) {
                    this.newConfig.put(this.channels[i], new Integer(n2));
                    this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdSet] Channel %1 set to %2", this.channels[i], (long)n2);
                }
            }
        } else {
            this.logCh.log(100000000, this.channels.toString());
        }
        this.send("response_gset");
    }

    private void cmdASet(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdSet] Called, Command string: %1", (Object)string);
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        stringTokenizer.nextToken();
        int n = -1;
        try {
            n = Integer.parseInt(stringTokenizer.nextToken());
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
        }
        int n2 = this.convertTargetLevel(n);
        if (n2 != -1) {
            this.newConfig.put("all", new Integer(n2));
        } else {
            this.logCh.log(100000000, this.channels.toString());
        }
        this.send("response_aset");
    }

    private void unknownCmd() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#unknownCmd] Called.");
        this.send("unknown");
    }

    private void cmdHome() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdHome] Called.");
        this.logMode = false;
        this.diagMode = false;
        this.send("response_home");
    }

    private void cmdLog() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdLog] Called.");
        this.logMode = true;
        this.diagMode = false;
        this.send("response_log");
    }

    private void cmdConf() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdConf] Called.");
        this.confMode = true;
        this.newConfig = this.logSink.getConfiguration();
        this.send("response_config");
    }

    private void cmdDiag() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdDiag] Called.");
        this.diagMode = true;
        this.logMode = false;
        this.send("response_diag");
    }

    private void cmdDump(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdDump] Called.");
        boolean bl = false;
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            return;
        }
        int n = -1;
        try {
            n = Integer.parseInt(this.in.substring(this.in.indexOf(",") + 1));
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        StringBuffer stringBuffer = new StringBuffer();
        if (n == -1) {
            String[] stringArray = this.diagMgr.getGlobalDump();
            for (int i = 0; i < stringArray.length; ++i) {
                stringBuffer.append(stringArray[i]);
            }
        } else {
            this.activeModule = n;
            bl = this.diagMgr.getXMLMode();
            if (!bl) {
                this.diagMgr.setXMLMode(true);
            }
            stringBuffer.append("<MODULE ID=\"" + this.diagMgr.getModuleById(this.activeModule) + "\">");
            stringBuffer.append(";");
            stringBuffer.append("\t<Properties>");
            stringBuffer.append(";");
            this.diagMgr.setXMLMode(false);
            this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(this.activeModule));
            this.diagMgr.setXMLMode(true);
            for (int i = 0; i < this.keys.length; ++i) {
                stringBuffer.append("\t\t" + this.diagMgr.getValue(this.activeModule, this.keys[i]));
                stringBuffer.append(";");
            }
            stringBuffer.append("\t</Properties>");
            stringBuffer.append(";");
            String[] stringArray = this.diagMgr.getModels(this.activeModule);
            if (stringArray != null) {
                stringBuffer.append("\t<Models>");
                stringBuffer.append(";");
                for (int i = 0; i < stringArray.length; ++i) {
                    stringBuffer.append("\t\t" + stringArray[i]);
                    stringBuffer.append(";");
                }
                stringBuffer.append("\t</Models>");
                stringBuffer.append(";");
            }
            stringBuffer.append("</MODULE>");
            stringBuffer.append(";");
            if (!bl) {
                this.diagMgr.setXMLMode(bl);
            }
        }
        this.send("response_dump" + stringBuffer.toString());
    }

    private void cmdExit() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdExit] Called.");
        this.send("response_exit");
        this.deinit();
    }

    private void cmdGetLogChannels() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdGetLogChannels] Called.");
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetLogChannels] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getlogchannels");
        this.channels = this.logSink.getAvailableChannel().keySet().toArray();
        int n = this.channels.length;
        for (int i = 0; i < n; ++i) {
            stringBuffer.append(this.channels[i]);
            stringBuffer.append(",");
            stringBuffer.append(i);
            stringBuffer.append(",");
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetBundles() {
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getbundles");
        Bundle[] bundleArray = this.bc.getBundles();
        for (int i = 0; i < bundleArray.length; ++i) {
            Bundle bundle = bundleArray[i];
            long l = bundle.getBundleId();
            String string = (String)bundle.getHeaders().get("Bundle-Name");
            stringBuffer.append(string);
            stringBuffer.append(",");
            stringBuffer.append(l);
            stringBuffer.append(",");
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetBundleInfo() {
        int n = -1;
        try {
            n = Integer.parseInt(this.in.substring(this.in.indexOf(",") + 1));
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        String[] stringArray = this.diagMgr.getBundleInformation((long)n);
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getbundleinfo");
        int n2 = stringArray.length;
        for (int i = 0; i < n2; ++i) {
            stringArray[i] = stringArray[i].replace('\n', '#');
            stringBuffer.append(stringArray[i]);
            stringBuffer.append("#");
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetApps() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdGetApps] Called.");
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetApps] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        this.modules = this.diagMgr.getModules();
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getapps");
        for (int i = 0; i < this.modules.length; ++i) {
            stringBuffer.append(this.diagMgr.getIdByModule(this.modules[i]));
            stringBuffer.append(",");
            stringBuffer.append(this.modules[i]);
            stringBuffer.append(",");
        }
        this.send(stringBuffer.toString());
    }

    private void cmdProcessCommand(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdProcessCommand] Called, command string: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdProcessCommand] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_processcommand");
        int n2 = this.in.indexOf(",");
        if (n2 <= 0) {
            stringBuffer.append("-1");
            this.send(stringBuffer.toString());
            return;
        }
        int n3 = this.in.indexOf(",", n2 + 1);
        if (n3 <= 0) {
            stringBuffer.append("-2");
            this.send(stringBuffer.toString());
            return;
        }
        int n4 = this.in.indexOf(",", n3 + 1);
        String string4 = this.in.substring(n2 + 1, n3);
        String string2;
        String string3;
        if (n4 <= 0) {
            string3 = this.in.substring(n3 + 1);
            string2 = null;
        } else {
            string3 = this.in.substring(n3 + 1, n4);
            string2 = this.in.substring(n4 + 1);
        }
        int n;
        try {
            n = Integer.parseInt(string4);
        }
        catch (NumberFormatException numberFormatException) {
            stringBuffer.append("-3");
            this.send(stringBuffer.toString());
            return;
        }
        int n5 = this.diagMgr.processCommand(n, string3, (Object)string2);
        switch (n5) {
            case -1: {
                stringBuffer.append("   An exception has occured ...");
                break;
            }
            case -10: {
                stringBuffer.append("   No such call defined ...");
                break;
            }
            case -2: {
                stringBuffer.append("   Command not yet supported  ...");
                break;
            }
            case -3: {
                stringBuffer.append("   Wrong Parameter format ...");
                break;
            }
            default: {
                stringBuffer.append("   call returned with: " + n5);
            }
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetCommands(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdGetCommands] Called, command string: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetCommands] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        int n = -1;
        try {
            n = Integer.parseInt(this.in.substring(this.in.indexOf(",") + 1));
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        this.commands = this.diagMgr.getCommands(this.diagMgr.getModuleById(n));
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getcommands");
        if (this.commands == null) {
            stringBuffer.append("No commands available for this module.");
        } else {
            for (int i = 0; i < this.commands.length; ++i) {
                stringBuffer.append(this.commands[i]);
                stringBuffer.append(",");
            }
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetKeys(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdGetKeys] Called, command string: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetKeys] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        int n = -1;
        try {
            n = Integer.parseInt(this.in.substring(this.in.indexOf(",") + 1));
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(n));
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getkeys");
        for (int i = 0; i < this.keys.length; ++i) {
            stringBuffer.append(this.keys[i]);
            stringBuffer.append(",");
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetModel(String string) {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#cmdGetKeys] Called, command: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetModel] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        int n = -1;
        int n2 = -1;
        try {
            String string2 = string.substring(this.in.indexOf(",") + 1);
            n = Integer.parseInt(string2.substring(0, string2.indexOf(",")));
            n2 = Integer.parseInt(string2.substring(string2.indexOf(",") + 1));
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        String[] stringArray = this.diagMgr.getModel(n, n2);
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("response_getmodelvalue");
        for (int i = 0; i < stringArray.length; ++i) {
            stringBuffer.append(stringArray[i]);
            stringBuffer.append(",");
        }
        this.send(stringBuffer.toString());
    }

    private void sendError() {
        this.logCh.log(10000000, "[TcpDiagnosisConnection#sendError] Called.");
        this.send("response_error");
    }

    private void cmdGetModelIds(String string) {
        this.logCh.log(10000000, "[TcpDiagnoseConnection#cmdGetModelIds] Called, command: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetModelIds] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        int n = -1;
        try {
            String string3 = this.in.substring(this.in.indexOf(",") + 1);
            n = Integer.parseInt(string3);
        }
        catch (NumberFormatException numberFormatException) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetModelIds] Error during parsing the module ID.");
            this.sendError();
        }
        StringBuffer stringBuffer = new StringBuffer();
        if (n != -1) {
            this.modelIDs = this.diagMgr.getModelIds(n);
            this.modelNames = this.diagMgr.getModelNames(n);
            String[] stringArray = this.diagMgr.getModels(n);
            if (this.modelIDs == null) {
                this.send("NA");
                return;
            }
            stringBuffer.append("response_getmodels");
            for (int i = 0; i < this.modelIDs.length; ++i) {
                stringBuffer.append(this.modelNames[i]);
                stringBuffer.append(",");
                stringBuffer.append(this.modelIDs[i]);
                stringBuffer.append(",");
            }
        }
        this.send(stringBuffer.toString());
    }

    private void cmdGetValue(String string) {
        this.logCh.log(10000000, "[TcpDiagnoseConnection#cmdGetValue] Called, command: %1", (Object)string);
        if (this.diagMgr == null || this.output == null) {
            this.logCh.log(10000, "[TcpDiagnoseConnection#cmdGetValue] Diagnosis manager or output stream not available!");
            this.sendError();
            return;
        }
        int n = -1;
        String string2 = null;
        try {
            String string3 = this.in.substring(this.in.indexOf(",") + 1);
            n = Integer.parseInt(string3.substring(0, string3.indexOf(",")));
            string2 = string3.substring(string3.indexOf(",") + 1);
        }
        catch (NumberFormatException numberFormatException) {
            this.sendError();
            return;
        }
        Object object = this.diagMgr.getValue(n, string2);
        this.send("response_getvalue" + object);
    }

    private void send(String string) {
        String string2 = this.replaceAll(string, "\n", NEWLINE_ESCAPE_SEQUENCE);
        this.output.println(string2);
        this.output.flush();
    }

    private String replaceAll(String string, String string2, String string3) {
        if (string2.equals(string3)) {
            return string;
        }
        StringBuffer stringBuffer = new StringBuffer();
        int n2 = string2.length();
        if (n2 == 0) {
            return string;
        }
        int n3 = 0;
        int n;
        do {
            if ((n = string.indexOf(string2, n3)) != -1) {
                stringBuffer.append(string.substring(n3, n));
                stringBuffer.append(string3);
                n3 = n + n2;
                continue;
            }
            stringBuffer.append(string.substring(n3));
        } while (n != -1);
        return stringBuffer.toString();
    }

}
