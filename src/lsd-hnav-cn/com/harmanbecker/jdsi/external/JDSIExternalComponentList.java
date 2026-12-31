/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.jdsi.external;
import com.harmanbecker.dsi.base.DSIManager;
import com.harmanbecker.dsi.modelapi.DSIModelAPIImpl;
import com.harmanbecker.dsi.modelapi.DSIModelAPIListenerImpl;
import com.harmanbecker.dsi.navservicesapi.DSINavServicesAPIImpl;
import com.harmanbecker.dsi.navservicesapi.DSINavServicesAPIListenerImpl;
import com.harmanbecker.jdsi.IDSIComponentList;
import java.io.StringWriter;
import java.util.Hashtable;
import org.dsi.ifc.modelapi.DSIModelAPI;
import org.dsi.ifc.modelapi.DSIModelAPIListener;
import org.dsi.ifc.navservicesapi.DSINavServicesAPI;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;
public class JDSIExternalComponentList
implements IDSIComponentList {
    DSIManager parent;
    Hashtable componentTypes = null;
    public boolean isExternalComponentExist = false;
    public String externalComponent = "com.harmanbecker.jdsi.external.JDSIExternalComponentList";
    public Object externalComponentInstance = null;
    public Class externalComponentClass = null;
    public JDSIExternalComponentList() {
    }
    public JDSIExternalComponentList(DSIManager dSIManager) {
        this.parent = dSIManager;
        if (this.isExternalComponentExist) {
            ClassLoader classLoader = ClassLoader.getSystemClassLoader();
            try {
                this.externalComponentClass = classLoader.loadClass(this.externalComponent);
                this.isExternalComponentExist = true;
                this.externalComponentInstance = this.externalComponentClass.newInstance();
                System.out.println("External Component Instance created");
            }
            catch (ClassNotFoundException classNotFoundException) {
                System.out.println("No External Component found");
            }
            catch (IllegalAccessException illegalAccessException) {
            }
            catch (InstantiationException instantiationException) {
                // empty catch block
            }
        }
    }
    public short getComponentType(String s) {
        if (null == this.componentTypes) {
            this.componentTypes = new Hashtable();
            this.componentTypes.put(DSIModelAPI.class.getName(), new Integer(59));
            this.componentTypes.put(DSINavServicesAPI.class.getName(), new Integer(61));
            if (this.isExternalComponentExist) {
                Class[] array = { Hashtable.class };
                Object[] array2 = { this.componentTypes };
                try {
                    this.externalComponentClass.getMethod("addExternalComponentTypes", array).invoke(this.externalComponentInstance, array2);
                }
                catch (final Exception ex) {
                    System.err.println("addExternalComponentTypes method not defined!");
                }
            }
        }
        if (null != this.componentTypes) {
            Integer n = (Integer)this.componentTypes.get(s);
            if (null != n) {
                return n.shortValue();
            }
        }
        return 0;
    }
    public void addExternalComponentTypes(Hashtable hashtable) {
        hashtable.put(DSIModelAPI.class.getName(), new Integer(59));
        hashtable.put(DSINavServicesAPI.class.getName(), new Integer(61));
    }
    public void addServices() {
        this.parent.addService((short)59, 0, new DSIModelAPIImpl(this.parent, 0, 1), DSIModelAPIListener.class.getName(), new DSIModelAPIListenerImpl(this.parent, 0));
        this.parent.addService((short)61, 0, new DSINavServicesAPIImpl(this.parent, 0, 1), DSINavServicesAPIListener.class.getName(), new DSINavServicesAPIListenerImpl(this.parent, 0));
        this.showServiceInfo();
    }
    public void addServices(DSIManager dSIManager) {
        dSIManager.addService((short)59, 0, new DSIModelAPIImpl(dSIManager, 0, 1), DSIModelAPIListener.class.getName(), new DSIModelAPIListenerImpl(dSIManager, 0));
        dSIManager.addService((short)61, 0, new DSINavServicesAPIImpl(dSIManager, 0, 1), DSINavServicesAPIListener.class.getName(), new DSINavServicesAPIListenerImpl(dSIManager, 0));
        this.showServiceInfo();
    }
    public void showServiceInfo() {
        StringWriter stringWriter = new StringWriter();
        stringWriter.write("DSIModelAPI (0) - v9.0G1.137.11\n");
        stringWriter.write("DSINavServicesAPI (0) - v10.0G1.137.11\n");
        System.out.println(stringWriter.toString());
    }
    public int getServicePrio(short s, int n) {
        int n2 = 5;
        if (n2 < 1) {
            n2 = 1;
        }
        if (n2 > 10) {
            n2 = 10;
        }
        return n2;
    }
}
