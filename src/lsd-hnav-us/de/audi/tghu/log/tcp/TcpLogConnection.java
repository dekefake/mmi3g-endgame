package de.audi.tghu.log.tcp;

import de.audi.atip.diag.sw.SwDiagnosisManager;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.log.tcp.NetworkSink;
import de.audi.tghu.log.tcp.TcpActivator;
import de.audi.tghu.log.tcp.TcpServer;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.Socket;
import java.util.Arrays;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Map;
import org.osgi.framework.Bundle;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceRegistration;

public class TcpLogConnection
implements Runnable {
    protected PrintWriter output;
    protected boolean confMode = false;
    protected boolean diagMode = false;
    protected boolean isConnected = false;
    protected boolean logMode = false;
    protected boolean telnet = false;
    String in = null;
    SwDiagnosisManager diagMgr;
    String[] keys;
    String[] commands;
    int[] modelIDs;
    String[] modelNames;
    String[] modules = null;
    int activeModule;
    private BufferedReader input;
    private BundleContext bc = null;
    private Map newConfig = null;
    private LogChannel logCh = null;
    private NetworkSink sink = null;
    private ServiceRegistration reg = null;
    private Socket socket = null;
    private Object[] channels = null;
    private boolean working = true;

    public TcpLogConnection(Socket socket, NetworkSink networkSink, BundleContext bundleContext) {
        this.socket = socket;
        this.sink = networkSink;
        this.sink.setLogConnection(this);
        this.logCh = TcpActivator.logFactory.getLogChannel("Fw.Log.Server");
        this.bc = bundleContext;
        this.reg = this.bc.registerService(de.audi.atip.log.LogSink.class.getName(), (Object)this.sink, null);
        this.diagMgr = TcpActivator.diagMgr;
    }

    public void setSocket(Socket socket) {
        this.socket = socket;
    }

    public Socket getSocket() {
        return this.socket;
    }

    public void run() {
        int n = 0;
        int n2 = 0;
        int n3;
        int n4;
        while (this.working) {
            if (this.socket == null) {
                this.working = false;
                break;
            }
            try {
                this.input = new BufferedReader(new InputStreamReader(this.socket.getInputStream()));
            }
            catch (IOException iOException) {
                iOException.printStackTrace();
            }
            try {
                this.output = new PrintWriter(this.socket.getOutputStream(), true);
                this.isConnected = true;
                this.output.println("\n Welcome to MMI 3G console!\n\n");
                this.output.println(" Usage: \n");
                this.printHelp();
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
                            this.logMode = false;
                            this.diagMode = false;
                            this.printHelp();
                        } else if (this.in.equals("help")) {
                            this.printHelp();
                        } else if (this.in.startsWith("startBuffer")) {
                            this.cmdStartBuffer();
                        } else if (this.in.startsWith("stopBuffer")) {
                            this.cmdStopBuffer();
                        } else if (this.in.startsWith("dumpBuffer")) {
                            this.cmdDumpBuffer();
                        } else if (this.in.startsWith("clearBuffer")) {
                            this.cmdClearBuffer();
                        }
                        if (this.confMode) {
                            if (this.in.equals("end")) {
                                this.cmdEnd();
                            } else if (this.in.equals("show")) {
                                this.cmdShow();
                            } else if (this.in.startsWith("set")) {
                                this.cmdSet();
                            } else if (this.in.startsWith("gset")) {
                                this.cmdGSet();
                            } else if (this.in.startsWith("aset")) {
                                this.cmdASet();
                            } else {
                                if (this.in.startsWith("setBufferSize")) {
                                    this.cmdSetBufferSize();
                                }
                            }
                        } else if (this.in.equals("c")) {
                            this.cmdConf();
                        } else {
                            this.output.print("$: ");
                            this.output.flush();
                        }
                    } else if (this.diagMode) {
                        if (this.in.equals("gc")) {
                            Runtime.getRuntime().runFinalization();
                            Runtime.getRuntime().gc();
                        } else if (this.in.startsWith("getApps")) {
                            this.cmdGetApps();
                        } else if (this.in.startsWith("getMem")) {
                            this.cmdGetMem();
                        } else if (this.in.startsWith("getKeys")) {
                            this.cmdGetKeys();
                        } else if (this.in.startsWith("getCommands")) {
                            this.cmdGetCommands();
                        } else if (this.in.startsWith("call")) {
                            this.cmdCall();
                        } else if (this.in.startsWith("setXml")) {
                            this.cmdSetXML();
                        } else if (this.in.startsWith("bundle") || this.in.startsWith("b")) {
                            this.cmdGetBundleInfo(false);
                        } else if (this.in.startsWith("dumpApp")) {
                            this.cmdDump(false);
                        } else if (this.in.startsWith("dumpAll")) {
                            this.cmdDump(true);
                        } else if (this.in.startsWith("getValues")) {
                            this.activeModule = this.parseID();
                            if (this.activeModule != -1) {
                                this.cmdGetValues();
                            }
                            this.output.print("\n$: ");
                            this.output.flush();
                        } else if (this.in.startsWith("getValue")) {
                            this.cmdGetValue();
                        } else if (this.in.startsWith("getModelIds")) {
                            this.cmdGetModelIds();
                        } else if (this.in.startsWith("getModels")) {
                            this.activeModule = this.parseID();
                            if (this.activeModule != -1) {
                                this.cmdGetModels();
                            }
                            this.output.print("\n$: ");
                            this.output.flush();
                        } else if (this.in.startsWith("getModel ")) {
                            n = 0;
                            n2 = 0;
                            n3 = this.in.indexOf(" ");
                            n4 = this.in.indexOf(" ", n3 + 1);
                            if (n3 <= 0) {
                                this.output.print("\n$: ");
                                this.output.flush();
                            } else {
                                try {
                                    n = Integer.parseInt(this.in.substring(n3 + 1, n4));
                                }
                                catch (NumberFormatException numberFormatException) {
                                    System.out.println("appID " + this.in.substring(n3 + 1, n4));
                                    this.output.print("\n$: ");
                                    this.output.flush();
                                    continue;
                                }
                                try {
                                    n2 = Integer.parseInt(this.in.substring(n4 + 1));
                                }
                                catch (NumberFormatException numberFormatException) {
                                    System.out.println("modelID " + this.in.substring(n4 + 1));
                                    this.output.print("\n$: ");
                                    this.output.flush();
                                    continue;
                                }
                                if (n != 0 && n2 != 0) {
                                    this.cmdGetModel(n, n2);
                                }
                            }
                        } else {
                            if (this.in.equals("exit")) {
                                this.cmdExit();
                                break;
                            }
                            if (this.in.equals("home")) {
                                this.logMode = false;
                                this.diagMode = false;
                                this.printHelp();
                            } else if (this.in.equals("help")) {
                                this.printHelp();
                            } else {
                                this.output.print("$: ");
                                this.output.flush();
                            }
                        }
                    } else if (this.in.equals("log")) {
                        this.logMode = true;
                        this.diagMode = false;
                        this.printHelp();
                    } else if (this.in.equals("diag")) {
                        this.diagMode = true;
                        this.logMode = false;
                        this.printHelp();
                    } else {
                        if (this.in.equals("exit")) {
                            this.cmdExit();
                            break;
                        }
                        this.output.print("$: ");
                        this.output.flush();
                    }
                }
            }
            catch (IOException iOException) {
                this.logCh.log(10000, "Communication error", (Throwable)iOException);
            }
        }
        try {
            this.reg.unregister();
        }
        catch (IllegalStateException illegalStateException) {
            this.logCh.log(1000000, "Service already unregistered!", (Throwable)illegalStateException);
        }
    }

    public void updateSink() {
        if (this.reg != null) {
            this.reg.unregister();
            this.reg = this.bc.registerService(de.audi.atip.log.LogSink.class.getName(), (Object)this.sink, null);
        }
    }

    protected void deinit() {
        if (this.reg != null) {
            this.reg.unregister();
        }
        this.working = false;
        this.isConnected = false;
        try {
            this.socket.close();
            this.socket = null;
        }
        catch (IOException iOException) {
            iOException.printStackTrace();
        }
        TcpServer.connection.remove(this);
    }

    private void cmdASet() {
        int n = this.in.indexOf(" ");
        if (n <= 0) {
            this.sendUsageError();
            return;
        }
        String string = "";
        if (n == 4) {
            try {
                string = this.in.substring(n + 1);
            }
            catch (NumberFormatException numberFormatException) {
                this.sendUsageError();
                return;
            }
            int n2 = this.convertTargetLevel(Integer.parseInt(string));
            this.newConfig = new HashMap();
            this.newConfig.put("all", new Integer(n2));
        } else {
            this.sendUsageError();
            return;
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdClearBuffer() {
        this.sink.clearBuffer();
    }

    private void cmdConf() {
        if (this.telnet) {
            this.isConnected = false;
        }
        this.logCh.log(100000000, "Configuation mode");
        this.confMode = true;
        this.output.println("\t 0 =OFF, 1 = LOG_CRITICAL, 2 = LOG_ERROR,  3 = LOG_WARNING");
        this.output.println("\t 4 = LOG_INFO, 5 = LOG_DEBUG, 6 = LOG_DEBUG2\n");
        if (this.sink != null) {
            this.channels = this.sink.getAvailableChannel().keySet().toArray();
            Arrays.sort(this.channels, new SortAlgo1());
            StringBuffer stringBuffer;
            int n = this.sink.getAvailableChannel().size();
            int n2;
            for (int i = 0; i < n; ++i) {
                stringBuffer = new StringBuffer();
                stringBuffer.append("    Channel ").append(i).append(": ").append(this.channels[i]);
                n2 = this.sink.getLogThreshold((String)this.channels[i]);
                if (n2 > 0) {
                    stringBuffer.append(" - ").append(this.convertTargetLevel(n2));
                }
                this.output.println(stringBuffer.toString());
                stringBuffer.setLength(0);
            }
            this.newConfig = this.sink.getConfiguration();
        } else {
            this.logCh.log(100000000, "Sink is null");
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdDump(boolean bl) {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            return;
        }
        if (bl) {
            String[] stringArray = this.diagMgr.getGlobalDump();
            for (int i = 0; i < stringArray.length; ++i) {
                this.output.println(stringArray[i]);
            }
        } else {
            this.activeModule = this.parseID();
            if (this.activeModule != -1) {
                if (this.diagMgr.getXMLMode()) {
                    this.output.println("<MODULE ID=\"" + this.diagMgr.getModuleById(this.activeModule) + "\">");
                    this.output.println("\t<Properties>");
                    this.diagMgr.setXMLMode(false);
                    this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(this.activeModule));
                    this.diagMgr.setXMLMode(true);
                    for (int i = 0; i < this.keys.length; ++i) {
                        this.output.println("\t\t" + this.diagMgr.getValue(this.activeModule, this.keys[i]));
                    }
                    this.output.println("\t</Properties>");
                    String[] stringArray = this.diagMgr.getModels(this.activeModule);
                    if (stringArray != null) {
                        this.output.println("\t<Models>");
                        for (int i = 0; i < stringArray.length; ++i) {
                            this.output.println("\t\t" + stringArray[i]);
                        }
                        this.output.println("\t</Models>");
                    }
                    this.output.println("</MODULE>");
                } else {
                    this.cmdGetValues();
                    this.output.println("\n");
                    this.cmdGetModels();
                }
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdDumpBuffer() {
        this.sink.dumpBuffer();
    }

    private void cmdEnd() {
        this.confMode = false;
        if (this.sink != null) {
            this.sink.setConfiguration(this.newConfig);
            this.updateSink();
        }
        this.logCh.log(100000000, "Leaving Configuation mode");
        this.output.println(this.in);
        if (this.telnet) {
            this.isConnected = true;
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdExit() {
        this.output.println(this.in);
        this.logCh.log(10000000, "Connection terminated by client.");
        this.deinit();
    }

    private void cmdGSet() {
        int n = this.in.indexOf(" ");
        int n2 = this.in.indexOf(" ", n + 1);
        if (n <= 0 || n2 <= 0) {
            this.sendUsageError();
            return;
        }
        int n3 = 0;
        if (n == 4) {
            n2 = this.in.indexOf(" ", n + 1);
            String string = this.in.substring(n + 1, n2);
            int n4 = -1;
            try {
                n4 = Integer.parseInt(this.in.substring(n2 + 1));
            }
            catch (NumberFormatException numberFormatException) {
                this.sendUsageError();
                return;
            }
            n4 = this.convertTargetLevel(n4);
            if (n4 != -1) {
                for (int i = 0; i < this.channels.length; ++i) {
                    if (((String)this.channels[i]).indexOf(string) > -1) {
                        this.newConfig.put(this.channels[i], new Integer(n4));
                    }
                }
                this.logCh.log(100000000, this.channels[n3] + " - " + n4);
            } else {
                this.logCh.log(100000000, this.channels[n3].toString());
            }
        } else {
            this.sendUsageError();
            return;
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetApps() {
        if (this.diagMgr == null || this.output == null) {
            return;
        }
        this.modules = this.diagMgr.getModules();
        for (int i = 0; i < this.modules.length; ++i) {
            this.output.println("  " + this.diagMgr.getIdByModule(this.modules[i]) + ": \tName: " + this.modules[i]);
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetBundleInfo(boolean bl) {
        long[] lArray;
        int n = this.in.indexOf(" ");
        if (n <= 0) {
            lArray = new long[]{};
            Bundle[] bundleArray = this.bc.getBundles();
            this.output.println();
            for (int i = 0; i < bundleArray.length; ++i) {
                Bundle bundle = bundleArray[i];
                long l = bundle.getBundleId();
                String string = (String)bundle.getHeaders().get("Bundle-Name");
                this.output.println(l + " - " + string);
            }
            this.output.println();
            this.output.print("$: ");
            this.output.flush();
            return;
        } else {
            String string = this.in.substring(n + 1);
            try {
                int n2 = Integer.parseInt(string);
                lArray = new long[]{n2};
            }
            catch (NumberFormatException numberFormatException) {
                if (string.equalsIgnoreCase("all")) {
                    Bundle[] bundleArray = this.bc.getBundles();
                    lArray = new long[bundleArray.length];
                    for (int n3 = 0; n3 < bundleArray.length; ++n3) {
                        lArray[n3] = bundleArray[n3].getBundleId();
                    }
                } else {
                lArray = new long[]{};
                Bundle[] bundleArray = this.bc.getBundles();
                for (int n3 = 0; n3 < bundleArray.length; ++n3) {
                    Bundle bundle = bundleArray[n3];
                    String string2 = (String)bundle.getHeaders().get("Bundle-Name");
                    if (string2.equalsIgnoreCase(string)) {
                        lArray = new long[]{bundle.getBundleId()};
                        break;
                    }
                }
                }
            }
        }
        try {
            if (lArray.length == 0) {
                this.output.println("No bundle found!");
            }
            for (int i = 0; i < lArray.length; ++i) {
                String[] stringArray = this.diagMgr.getBundleInformation(lArray[i]);
                this.output.println();
                for (int j = 0; j < stringArray.length; ++j) {
                    this.output.println(stringArray[j]);
                }
            }
        }
        catch (NullPointerException nullPointerException) {
            this.output.println("No bundle found!");
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetKeys() {
        if (this.diagMgr == null) {
            return;
        }
        this.activeModule = this.parseID();
        if (this.activeModule != -1) {
            this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(this.activeModule));
            this.output.println(" Keys: ");
            for (int i = 0; i < this.keys.length; ++i) {
                this.output.println("  " + this.keys[i]);
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetCommands() {
        if (this.diagMgr == null) {
            return;
        }
        this.activeModule = this.parseID();
        if (this.activeModule != -1) {
            this.commands = this.diagMgr.getCommands(this.diagMgr.getModuleById(this.activeModule));
            this.output.println(" Commands: ");
            if (this.commands != null) {
                for (int i = 0; i < this.commands.length; ++i) {
                    this.output.println("  " + this.commands[i]);
                }
            } else {
                this.output.println(" Commands not available for this module");
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetModel(int n, int n2) {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            return;
        }
        String[] stringArray = this.diagMgr.getModel(n, n2);
        for (int i = 0; i < stringArray.length; ++i) {
            this.output.println(stringArray[i]);
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetModelIds() {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        this.activeModule = this.parseID();
        if (this.activeModule != -1) {
            this.modelIDs = this.diagMgr.getModelIds(this.activeModule);
            if (this.modelIDs == null) {
                return;
            }
            this.modelNames = this.diagMgr.getModelNames(this.activeModule);
            this.output.println("  ModelIDs: ");
            for (int i = 0; i < this.modelIDs.length; ++i) {
                this.output.println("   " + this.modelIDs[i] + " - " + this.modelNames[i]);
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetModels() {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        String[] stringArray = this.diagMgr.getModels(this.activeModule);
        if (stringArray != null) {
            for (int i = 0; i < stringArray.length; ++i) {
                this.output.println("\t" + stringArray[i]);
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetMem() {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        String string = this.diagMgr.getMemoryState();
        if (string != null) {
            this.output.println("\t" + string);
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetValue() {
        if (TcpActivator.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        int n = this.in.indexOf(" ");
        if (n <= 0) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        String string = this.in.substring(n + 1);
        Object object = this.diagMgr.getValue(this.activeModule, string);
        this.output.println("  " + this.diagMgr.getModuleById(this.activeModule) + " - " + string + " = " + object);
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdGetValues() {
        if (this.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
        }
        if (this.diagMgr.getXMLMode()) {
            this.diagMgr.setXMLMode(false);
            this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(this.activeModule));
            this.diagMgr.setXMLMode(true);
            this.output.println("<MODULE ID=\"" + this.diagMgr.getModuleById(this.activeModule) + "\">");
            for (int i = 0; i < this.keys.length; ++i) {
                this.output.println("\t" + this.diagMgr.getValue(this.activeModule, this.keys[i]));
            }
            this.output.println("</MODULE>");
        } else {
            this.keys = this.diagMgr.getKeys(this.diagMgr.getModuleById(this.activeModule));
            for (int i = 0; i < this.keys.length; ++i) {
                this.output.println("   " + this.keys[i] + " " + this.diagMgr.getValue(this.activeModule, this.keys[i]));
            }
        }
    }

    private void cmdCall() {
        if (TcpActivator.diagMgr == null) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        int n2 = this.in.indexOf(" ");
        if (n2 <= 0) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        int n3 = this.in.indexOf(" ", n2 + 1);
        if (n3 <= 0) {
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        int n4 = this.in.indexOf(" ", n3 + 1);
        String string3 = this.in.substring(n2 + 1, n3);
        String string;
        String string2;
        if (n4 <= 0) {
            string2 = this.in.substring(n3 + 1);
            string = null;
        } else {
            string2 = this.in.substring(n3 + 1, n4);
            string = this.in.substring(n4 + 1);
        }
        int n;
        try {
            n = Integer.parseInt(string3);
        }
        catch (NumberFormatException numberFormatException) {
            this.output.print("   Invalid module id");
            this.output.print("\n$: ");
            this.output.flush();
            return;
        }
        int n5 = this.diagMgr.processCommand(n, string2, (Object)string);
        switch (n5) {
            case -1: {
                this.output.println("   An exception has occured ...");
                break;
            }
            case -10: {
                this.output.println("   No such call defined ...");
                break;
            }
            default: {
                this.output.println("   call returned with: " + n5);
            }
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdSet() {
        int n = this.in.indexOf(" ");
        int n2 = this.in.indexOf(" ", n + 1);
        if (n <= 0 || n2 <= 0) {
            this.sendUsageError();
            return;
        }
        int n3 = 0;
        if (n == 3) {
            try {
                n3 = Integer.parseInt(this.in.substring(n + 1, n2));
            }
            catch (NumberFormatException numberFormatException) {
                this.sendUsageError();
                return;
            }
            if (n3 > this.channels.length - 1) {
                this.sendUsageError();
                return;
            }
            int n4 = -1;
            try {
                n4 = Integer.parseInt(this.in.substring(n2 + 1));
            }
            catch (NumberFormatException numberFormatException) {
                this.sendUsageError();
                return;
            }
            n4 = this.convertTargetLevel(n4);
            if (n4 != -1) {
                this.newConfig.put(this.channels[n3], new Integer(n4));
                this.logCh.log(100000000, this.channels[n3] + " - " + n4);
            } else {
                this.logCh.log(100000000, this.channels[n3].toString());
            }
        } else {
            this.sendUsageError();
            return;
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdSetBufferSize() {
        int n = this.parseID();
        if (n > 0) {
            this.sink.setBufferSize(n);
        }
    }

    private void cmdSetXML() {
        int n = this.parseID();
        if (n == 1) {
            this.diagMgr.setXMLMode(true);
        } else {
            this.diagMgr.setXMLMode(false);
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdShow() {
        Object[] objectArray = this.newConfig.keySet().toArray();
        for (int i = 0; i < objectArray.length; ++i) {
            this.output.println("    " + objectArray[i] + " - " + this.convertTargetLevel(((Integer)this.newConfig.get(objectArray[i])).intValue()));
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void cmdStartBuffer() {
        this.sink.startBuffering();
    }

    private void cmdStopBuffer() {
        this.sink.stopBuffering();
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

    private int parseID() {
        int n;
        int n2 = this.in.indexOf(" ");
        if (n2 <= 0) {
            this.output.print("\n$: ");
            this.output.flush();
            return -1;
        }
        try {
            n = Integer.parseInt(this.in.substring(n2 + 1));
        }
        catch (NumberFormatException numberFormatException) {
            System.out.println(this.in.substring(n2 + 1));
            this.output.print("\n$: ");
            this.output.flush();
            return -1;
        }
        return n;
    }

    private void printHelp() {
        if (this.output == null) {
            return;
        }
        if (!this.logMode && !this.diagMode) {
            this.output.println("  General: ");
            this.output.println("\n    log \t\t - logging mode");
            this.output.println("    diag \t\t - software diagnosis mode");
            this.output.println("    home \t\t - top level menu");
            this.output.println("    exit \t\t - to quit communication\n");
        }
        if (this.logMode) {
            this.output.println("   Logging:");
            this.output.println("    c \t\t\t\t\t - for configuration mode");
            this.output.println("    startBuffer \t\t\t - start buffer logging");
            this.output.println("    stopBuffer \t\t\t\t - stop buffer logging");
            this.output.println("    dumpBuffer \t\t\t\t - dump buffered logs");
            this.output.println("    clearBuffer \t\t\t - erase non-dumped logs\n");
            this.output.println("   In configuration mode: ");
            this.output.println("    setBufferSize <size> \t\t - set logBuffer size for buffer mode");
            this.output.println("    set  <channel> <level> \t\t - to set the level of the specific channel");
            this.output.println("    aset <level> \t\t\t - to set all channels to this level");
            this.output.println("    gset <name_substring> <level> \t - to set level for all channel with this substring in channelname.");
            this.output.println("    show \t\t\t\t - to show the new configuration");
            this.output.println("    end \t\t\t\t - to leave and store changes\n");
        }
        if (this.diagMode) {
            this.output.println("   SW Diagnosis:");
            this.output.println("    setXML <mode> - enable xml output, 1 = on, 0 = off");
            this.output.println("    getApps - get a list of all diagnostibale modules");
            this.output.println("    getKeys <app> - get a list of all keys of a module");
            this.output.println("    getValue <key> - get the value of the given key");
            this.output.println("    getValues <app> - get all key/value pairs of the given app");
            this.output.println("    getModelIds <app> - list models of an application (ids and names)");
            this.output.println("    getModels <app> - show content of an application's models");
            this.output.println("    getModel <app> <model-id> - show content of a specific model of a specific application");
            this.output.println("    bundle|b <all|id|name> - show bundle information (shows overview if all|id|name is missing)");
            this.output.println("    dumpApp <app> - get a list of all key/value pairs of the module");
            this.output.println("    dumpAll - dumps all key/value pairs of all modules in the given format.");
            this.output.println("    getMem - get information about systems memory usage.");
            this.output.println("\n");
            this.output.println("    getCommands <app> - get callback commands for the given module.");
            this.output.println("    call <app> <command> <param> - call command on application with given parameter.");
        }
        this.output.print("\n$: ");
        this.output.flush();
    }

    private void sendUsageError() {
        this.output.println("Error: set Channel Level (whitespaces only between the units)");
        this.output.print("\n$: ");
    }


    private class SortAlgo1
    implements Comparator {
        private SortAlgo1() {
        }

        public int compare(Object object, Object object2) {
            return ((String)object).compareTo((String)object2);
        }
    }
}
