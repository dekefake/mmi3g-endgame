package de.audi.tghu.diag.sw;

import de.audi.atip.base.Framework;
import de.audi.atip.diag.sw.SwDiagnosisGateway;
import de.audi.atip.diag.sw.SwDiagnosisManager;
import de.audi.atip.hmi.model.AbstractModelBank;
import de.audi.atip.log.LogChannel;
import de.audi.tghu.diag.sw.ModelBankHandler;
import de.audi.tghu.diag.tools.MemoryTracer;
import java.io.PrintStream;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Dictionary;
import java.util.HashMap;
import java.util.Map;
import org.osgi.framework.Bundle;
import org.osgi.framework.BundleContext;
import org.osgi.framework.ServiceReference;
import org.osgi.service.startlevel.StartLevel;
import org.osgi.util.tracker.ServiceTracker;
import org.osgi.util.tracker.ServiceTrackerCustomizer;

public class SwDiagManager
implements SwDiagnosisManager {
    BundleContext bc;
    HashMap diagGateways = new HashMap();
    LogChannel logCh;
    MemoryTracer memTrace;
    ModelBankHandler modelHandler;
    ServiceTracker tracker;
    boolean xml = false;

    public SwDiagManager(BundleContext bundleContext) {
        this.bc = bundleContext;
        this.logCh = Framework.getLogChannel((String)"Fw.SwDiag");
        this.modelHandler = new ModelBankHandler(this);
        this.initSwDiagTracker();
    }

    public String[] getBundleInformation(long l) {
        ArrayList arrayList = new ArrayList(100);
        HashMap hashMap = this.getBundleRawInformation(l);
        if (this.xml) {
            arrayList.add("<Bundle id=\"" + l + "\" name=\"" + hashMap.get("Bundle-Name") + "\" version=\"" + hashMap.get("Bundle-Version") + "\">");
            arrayList.add("\t<item name=\"StartLevel\" >" + this.getBundleStartLevel(l) + "</item>");
            String[] stringArray = (String[])hashMap.keySet().toArray(new String[1]);
            for (int i = 0; i < stringArray.length; ++i) {
                String string;
                if (stringArray[i].equals("Bundle-Name")) continue;
                if (stringArray[i].equals("Bundle-Version")) continue;
                if (stringArray[i].equals("RegisteredServices")) {
                    arrayList.add("\t<RegisteredServices>");
                    string = "\t" + this.getRegisteredServices(hashMap, stringArray);
                    arrayList.add(string);
                    arrayList.add("\t</RegisteredServices>");
                    continue;
                }
                if (stringArray[i].equals("ServicesInUse")) {
                    arrayList.add("\t<ServicesInUse>");
                    string = "\t" + this.getServicesInUse(hashMap, stringArray);
                    arrayList.add(string);
                    arrayList.add("\t</ServicesInUse>");
                    continue;
                }
                arrayList.add("\t<item name=\"" + stringArray[i] + "\">" + hashMap.get(stringArray[i]) + "</item>");
            }
            arrayList.add("</Bundle>");
        } else {
            arrayList.add("===== Bundle \"" + hashMap.get("Bundle-Name") + "\" =====");
            arrayList.add("   ID: " + l);
            arrayList.add("   Version: " + hashMap.get("Bundle-Version"));
            arrayList.add("   StartLevel: " + this.getBundleStartLevel(l));
            String[] stringArray = (String[])hashMap.keySet().toArray(new String[1]);
            for (int i = 0; i < stringArray.length; ++i) {
                String string = stringArray[i];
                if (string.equals("RegisteredServices")) continue;
                if (string.equals("ServicesInUse")) continue;
                Object v = hashMap.get(string);
                if (v != null) {
                    arrayList.add("   " + string + ": " + v);
                }
            }
            arrayList.add(this.getRegisteredServices(hashMap, stringArray));
            arrayList.add(this.getServicesInUse(hashMap, stringArray));
        }
        return (String[])arrayList.toArray(new String[1]);
    }

    public void printBundleInformation(long l, PrintStream printStream) {
        HashMap hashMap = this.getBundleRawInformation(l);
        printStream.println("===== Bundle \"" + hashMap.get("Bundle-Name") + "\" =====");
        printStream.println("   ID: " + l);
        printStream.println("   Version: " + hashMap.get("Bundle-Version"));
        printStream.println("   StartLevel: " + this.getBundleStartLevel(l));
        String[] stringArray = (String[])hashMap.keySet().toArray(new String[1]);
        for (int i = 0; i < stringArray.length; ++i) {
            String string = stringArray[i];
            if (string.equals("RegisteredServices")) continue;
            if (string.equals("ServicesInUse")) continue;
            Object v = hashMap.get(string);
            if (v != null) {
                printStream.println("   " + string + ": " + v);
            }
        }
        printStream.println(this.getRegisteredServices(hashMap, stringArray));
        printStream.println(this.getServicesInUse(hashMap, stringArray));
    }

    private String getServicesInUse(Map map, String[] stringArray) {
        StringBuffer stringBuffer = new StringBuffer(1000);
        ArrayList arrayList = new ArrayList(100);
        for (int n = 0; n < stringArray.length; ++n) {
            if (stringArray[n].equals("ServicesInUse")) {
                Map map2 = (Map)map.get("ServicesInUse");
                if (map2 == null) continue;
                String[] stringArray2 = (String[])map2.keySet().toArray(new String[1]);
                for (int i = 0; i < stringArray2.length; ++i) {
                    String string = stringArray2[i];
                    Object v = map2.get(string);
                    if (v != null) {
                        if (this.xml) {
                            arrayList.add("\t\t\t<item key=\"" + stringArray2[i] + "\">" + map2.get(stringArray2[i]) + "</item>");
                            continue;
                        }
                        arrayList.add("      -> " + stringArray2[i] + ": " + map2.get(stringArray2[i]));
                    }
                }
            }
        }
        int n = arrayList.size();
        if (!this.xml) {
            stringBuffer.append("   Services in use");
            if (n == 0) {
                stringBuffer.append(": NONE");
            } else {
                stringBuffer.append(" (" + n + "):");
            }
        } else {
            stringBuffer.append("\t<item key =\"NumberOfServices\">" + n + "</item>");
        }
        for (int i = 0; i < n; ++i) {
            stringBuffer.append("\n");
            stringBuffer.append(arrayList.get(i));
        }
        return stringBuffer.toString();
    }

    private String getRegisteredServices(Map map, String[] stringArray) {
        StringBuffer stringBuffer = new StringBuffer(1000);
        ArrayList arrayList = new ArrayList(100);
        for (int n = 0; n < stringArray.length; ++n) {
            if (stringArray[n].equals("RegisteredServices")) {
                HashMap hashMap = (HashMap)map.get("RegisteredServices");
                if (hashMap == null) continue;
                String[] stringArray2 = (String[])hashMap.keySet().toArray(new String[1]);
                for (int i = 0; i < stringArray2.length; ++i) {
                    String string = stringArray2[i];
                    Object v = hashMap.get(string);
                    if (v != null) {
                        if (this.xml) {
                            arrayList.add("\t\t\t<item key=\"" + string + "\">" + v + "</item>");
                            continue;
                        }
                        arrayList.add("      -> " + string + ": " + v);
                    }
                }
            }
        }
        int n = arrayList.size();
        if (!this.xml) {
            stringBuffer.append("   Registered Services");
            if (n == 0) {
                stringBuffer.append(": NONE");
            } else {
                stringBuffer.append(" (" + n + "):");
            }
        } else {
            stringBuffer.append("\t<item key=\"NumberOfServices\">" + n + "</item>");
        }
        for (int i = 0; i < n; ++i) {
            stringBuffer.append("\n");
            stringBuffer.append(arrayList.get(i));
        }
        return stringBuffer.toString();
    }

    public String[] getGlobalDump() {
        ArrayList arrayList = new ArrayList(1000);
        String string;
        int n2;
        String[] stringArray = this.getModules();
        String[] stringArray3;
        String[] stringArray2;
        arrayList.add("<?xml version=\"1.0\" encoding=\"utf-8\" ?>");
        arrayList.add("<root id=\"en\">");
        arrayList.add("<modules>");
        for (int i = 0; i < stringArray.length; ++i) {
            n2 = this.getIdByModule(stringArray[i]);
            string = this.getModuleById(n2);
            arrayList.add("\t<MODULE ID=\"" + string + "\">");
            arrayList.add("\t\t<Properties>");
            if (this.xml) {
                this.xml = false;
                stringArray3 = this.getKeys(string);
                for (int n = 0; n < stringArray3.length; ++n) {
                    arrayList.add("\t\t\t<item key=\"" + stringArray3[n] + "\">" + this.getValue(n2, stringArray3[n]) + "</item>");
                }
                this.xml = true;
            } else {
                stringArray3 = this.getKeys(string);
                for (int n = 0; n < stringArray3.length; ++n) {
                    arrayList.add("\t\t\t<item key=\"" + stringArray3[n] + "\">" + this.getValue(n2, stringArray3[n]) + "</item>");
                }
            }
            arrayList.add("\t\t</Properties>");
            if (!this.xml) {
                this.xml = true;
                stringArray2 = this.getModels(n2);
                this.xml = false;
            } else {
                stringArray2 = this.getModels(n2);
            }
            if (stringArray2 != null) {
                arrayList.add("\t\t<Models>");
                for (int n = 0; n < stringArray2.length; ++n) {
                    arrayList.add("\t\t\t" + stringArray2[n]);
                }
                arrayList.add("\t\t</Models>");
            }
            arrayList.add("\t</MODULE>");
        }
        arrayList.add("</modules>");
        arrayList.add("<bundles>");
        Bundle[] bundleArray = this.bc.getBundles();
        long[] lArray = new long[bundleArray.length];
        for (int i = 0; i < bundleArray.length; ++i) {
            lArray[i] = bundleArray[i].getBundleId();
        }
        String[] stringArray4;
        if (!this.xml) {
            this.xml = true;
            for (int i = 0; i < lArray.length; ++i) {
                stringArray4 = this.getBundleInformation(lArray[i]);
                for (int j = 0; j < stringArray4.length; ++j) {
                    arrayList.add("\t" + stringArray4[j]);
                }
            }
            this.xml = false;
        } else {
            for (int i = 0; i < lArray.length; ++i) {
                stringArray4 = this.getBundleInformation(lArray[i]);
                for (int j = 0; j < stringArray4.length; ++j) {
                    arrayList.add("\t" + stringArray4[j]);
                }
            }
        }
        arrayList.add("</bundles>");
        arrayList.add("</root>");
        return (String[])arrayList.toArray(new String[1]);
    }

    public int getIdByModule(String string) {
        return ((SwDiagnosisGateway)this.diagGateways.get(string)).getId();
    }

    public String[] getKeys(String string) {
        String[] stringArray = ((SwDiagnosisGateway)this.diagGateways.get(string)).getKeys();
        if (stringArray == null) {
            return null;
        }
        Arrays.sort(stringArray, new SortAlgoStringsAlphabet());
        if (this.xml) {
            String[] stringArray2 = new String[stringArray.length + 2];
            stringArray2[0] = "<keys module=\"" + string + "\">";
            for (int i = 0; i < stringArray.length; ++i) {
                stringArray2[i + 1] = "\t<item name=\"" + stringArray[i] + "\" />";
            }
            stringArray2[stringArray.length + 1] = "</keys>";
            return stringArray2;
        }
        return stringArray;
    }

    public String[] getModel(int n, int n2) {
        if (this.xml) {
            return this.modelHandler.modelToXML(n, n2);
        }
        return this.modelHandler.modelToString(n, n2);
    }

    public int[] getModelIds(int n) {
        AbstractModelBank abstractModelBank = (AbstractModelBank)((SwDiagnosisGateway)this.diagGateways.get(this.getModuleById(n))).getValue("ModelBank");
        if (abstractModelBank != null) {
            return abstractModelBank.getAllModelIds();
        }
        return null;
    }

    public String[] getModelNames(int n) {
        String[] stringArray = this.modelHandler.getModelNames(n);
        return stringArray;
    }

    public String[] getModels(int n) {
        ArrayList arrayList = new ArrayList(100);
        String[] stringArray;
        AbstractModelBank abstractModelBank = this.modelHandler.getModelBank(n);
        if (abstractModelBank == null) {
            return null;
        }
        int[] nArray = abstractModelBank.getAllModelIds();
        if (this.xml) {
            for (int i = 0; i < nArray.length; ++i) {
                stringArray = this.modelHandler.modelToXML(n, nArray[i]);
                for (int j = 0; j < stringArray.length; ++j) {
                    arrayList.add(stringArray[j]);
                }
            }
        } else {
            for (int i = 0; i < nArray.length; ++i) {
                stringArray = this.modelHandler.modelToString(n, nArray[i]);
                for (int j = 0; j < stringArray.length; ++j) {
                    arrayList.add(stringArray[j]);
                }
                arrayList.add("\n");
            }
        }
        return (String[])arrayList.toArray(new String[1]);
    }

    public String getModuleById(int n) {
        Object[] objectArray = this.diagGateways.values().toArray();
        for (int i = 0; i < objectArray.length; ++i) {
            if (((SwDiagnosisGateway)objectArray[i]).getId() == n) {
                return ((SwDiagnosisGateway)objectArray[i]).getName();
            }
        }
        return null;
    }

    public String[] getModules() {
        Object[] objectArray = this.diagGateways.keySet().toArray(new String[1]);
        Arrays.sort(objectArray, new SortAlgoStringsAlphabet());
        return (String[])objectArray;
    }

    public Object getValue(int n, String string) {
        try {
            if (this.xml) {
                return "<item name=\"" + string + "\">" + ((SwDiagnosisGateway)this.diagGateways.get(this.getModuleById(n))).getValue(string).toString() + "</item>";
            }
            return ((SwDiagnosisGateway)this.diagGateways.get(this.getModuleById(n))).getValue(string);
        }
        catch (Exception exception) {
            return exception.toString();
        }
    }

    public void setXMLMode(boolean bl) {
        this.xml = bl;
    }

    public boolean getXMLMode() {
        return this.xml;
    }

    protected void initSwDiagTracker() {
        this.tracker = new ServiceTracker(this.bc, de.audi.atip.diag.sw.SwDiagnosisGateway.class.getName(), new ServiceTrackerCustomizer(){

            public Object addingService(ServiceReference serviceReference) {
                SwDiagnosisGateway swDiagnosisGateway;
                try {
                    swDiagnosisGateway = (SwDiagnosisGateway)SwDiagManager.this.bc.getService(serviceReference);
                    SwDiagManager.this.diagGateways.put(swDiagnosisGateway.getName(), swDiagnosisGateway);
                    SwDiagManager.this.logCh.log(10000000, "SwDiagnosisGateway found. Module: %1", (Object)swDiagnosisGateway.getName());
                }
                catch (ClassCastException classCastException) {
                    SwDiagManager.this.logCh.log(10000, "Found registered SwDiagnosisGateway, that is not an instance of SwDiagnosisGateway");
                    return "";
                }
                return swDiagnosisGateway.getName();
            }

            public void modifiedService(ServiceReference serviceReference, Object object) {
            }

            public void removedService(ServiceReference serviceReference, Object object) {
                SwDiagManager.this.logCh.log(10000000, "SwDiagnosisGateway removed. Module: %1", object);
                SwDiagManager.this.diagGateways.remove(object);
                SwDiagManager.this.bc.ungetService(serviceReference);
            }
        });
        this.tracker.open();
    }

    private HashMap getBundleRawInformation(long l) {
        HashMap hashMap3 = new HashMap();
        Bundle bundle = this.bc.getBundle(l);
        Dictionary dictionary = this.bc.getBundle(l).getHeaders();
        if (this.diagGateways.containsKey("FwStartUpMgr")) {
            StartLevel startLevel = (StartLevel)((SwDiagnosisGateway)this.diagGateways.get(this.getModuleById(((SwDiagnosisGateway)this.diagGateways.get("FwStartUpMgr")).getId()))).getValue("StartLevelService");
            hashMap3.put("StartLevel", new Integer(startLevel.getBundleStartLevel(bundle)));
        }
        hashMap3.put("Bundle-Description", dictionary.get("Bundle-Description"));
        hashMap3.put("Bundle-Name", dictionary.get("Bundle-Name"));
        hashMap3.put("Bundle-Version", dictionary.get("Bundle-Version"));
        hashMap3.put("Bundle-Activator", dictionary.get("Bundle-Activator"));
        hashMap3.put("Built-By", dictionary.get("Built-By"));
        hashMap3.put("Built-By", dictionary.get("Built-By"));
        hashMap3.put("Build-Host", dictionary.get("Build-Host"));
        hashMap3.put("Build-ID", dictionary.get("Build-ID"));
        hashMap3.put("Build-Time", dictionary.get("Build-Time"));
        hashMap3.put("Build-Label", dictionary.get("Build-Label"));
        switch (bundle.getState()) {
            case 2: {
                hashMap3.put("State", "INSTALLED");
                break;
            }
            case 4: {
                hashMap3.put("State", "RESOLVED");
                break;
            }
            case 8: {
                hashMap3.put("State", "STARTING");
                break;
            }
            case 16: {
                hashMap3.put("State", "STOPPING");
                break;
            }
            case 1: {
                hashMap3.put("State", "UNINSTALLED");
                break;
            }
            case 32: {
                hashMap3.put("State", "ACTIVE");
                break;
            }
            default:
        }
        hashMap3.put("Location", bundle.getLocation());
        ServiceReference[] serviceReferenceArray = bundle.getRegisteredServices();
        if (serviceReferenceArray != null) {
            HashMap hashMap2 = new HashMap();
            HashMap hashMap;
            String[] stringArray;
            for (int n2 = 0; n2 < serviceReferenceArray.length; ++n2) {
                hashMap = null;
                stringArray = serviceReferenceArray[n2].getPropertyKeys();
                if (stringArray != null) {
                    hashMap = new HashMap();
                    for (int n = 0; n < stringArray.length; ++n) {
                        hashMap.put(stringArray[n], serviceReferenceArray[n2].getProperty(stringArray[n]));
                    }
                }
                hashMap2.put(serviceReferenceArray[n2].toString(), hashMap);
            }
            hashMap3.put("RegisteredServices", hashMap2);
        }
        serviceReferenceArray = bundle.getServicesInUse();
        if (serviceReferenceArray != null) {
            HashMap hashMap2 = new HashMap();
            HashMap hashMap;
            String[] stringArray;
            for (int n2 = 0; n2 < serviceReferenceArray.length; ++n2) {
                hashMap = null;
                stringArray = serviceReferenceArray[n2].getPropertyKeys();
                if (stringArray != null) {
                    hashMap = new HashMap();
                    for (int n = 0; n < stringArray.length; ++n) {
                        hashMap.put(stringArray[n], serviceReferenceArray[n2].getProperty(stringArray[n]));
                    }
                }
                hashMap2.put(serviceReferenceArray[n2].toString(), hashMap);
            }
            hashMap3.put("ServicesInUse", hashMap2);
        }
        return hashMap3;
    }

    private int getBundleStartLevel(long l) {
        SwDiagnosisGateway swDiagnosisGateway = (SwDiagnosisGateway)this.diagGateways.get("FwStartUpMgr");
        if (swDiagnosisGateway == null) {
            return -1;
        }
        StartLevel startLevel = (StartLevel)swDiagnosisGateway.getValue("StartLevelService");
        if (startLevel == null) {
            return -1;
        }
        return startLevel.getBundleStartLevel(this.bc.getBundle(l));
    }

    public String getMemoryState() {
        long l = Runtime.getRuntime().freeMemory();
        long l2 = Runtime.getRuntime().totalMemory();
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("Speicher:\n");
        stringBuffer.append("\tTotal: ").append(l2).append("\n");
        stringBuffer.append("\tFree: ").append(l).append("\n");
        stringBuffer.append("\tUsage: ").append(l2 - l);
        return stringBuffer.toString();
    }

    public void setMemoryTracingState(boolean bl, long l) {
        if (bl) {
            this.memTrace = new MemoryTracer();
            this.memTrace.setTimeIntervall(l);
            this.memTrace.start();
        } else if (this.memTrace != null) {
            this.memTrace.stop();
            this.memTrace = null;
        }
    }

    public String[] getCommands(String string) {
        if (string == null) {
            return null;
        }
        String[] stringArray = ((SwDiagnosisGateway)this.diagGateways.get(string)).getCommands();
        if (stringArray == null) {
            return null;
        }
        Arrays.sort(stringArray, new SortAlgoCommandsByName());
        return stringArray;
    }

    public int processCommand(int n, String string, Object object) {
        int n2 = -1;
        try {
            String string2 = this.getModuleById(n);
            if (string2 == null) {
                return -1;
            }
            n2 = ((SwDiagnosisGateway)this.diagGateways.get(string2)).processCommand(string, object);
        }
        catch (Exception exception) {
            exception.printStackTrace();
        }
        return n2;
    }


    private class SortAlgoCommandsByName
    implements Comparator {
        private SortAlgoCommandsByName() {
        }

        public int compare(Object object, Object object2) {
            return ((String)object).compareToIgnoreCase((String)object2);
        }
    }

    private class SortAlgoStringsAlphabet
    implements Comparator {
        private SortAlgoStringsAlphabet() {
        }

        public int compare(Object object, Object object2) {
            return ((String)object).compareTo((String)object2);
        }
    }
}
