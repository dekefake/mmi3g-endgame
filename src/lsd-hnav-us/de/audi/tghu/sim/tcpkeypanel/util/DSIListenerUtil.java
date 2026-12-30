package de.audi.tghu.sim.tcpkeypanel.util;

import de.audi.tghu.sim.tcpkeypanel.util.col.IntObjectHashMap;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Iterator;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;

public final class DSIListenerUtil {
    private ArrayList listeners = new ArrayList(7);
    private IntObjectHashMap notificationMap = new IntObjectHashMap(7);

    public synchronized void setNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException {
        if (sArray == null) {
            throw new DSIFatalException("attribute must not be null");
        }
        for (int i = 0; i < sArray.length; ++i) {
            this.unsyncSetNotification(sArray[i], dSIListener);
        }
    }

    public synchronized void setNotification(short s, DSIListener dSIListener) throws DSIFatalException {
        this.unsyncSetNotification(s, dSIListener);
    }

    public synchronized void setNotification(DSIListener dSIListener) throws DSIFatalException {
        this.unsyncAddListener(dSIListener);
    }

    public synchronized void clrNotification(short[] sArray, DSIListener dSIListener) throws DSIFatalException {
        if (sArray == null) {
            throw new DSIFatalException("attribute must not be null");
        }
        for (int i = 0; i < sArray.length; ++i) {
            this.unsyncClrNotification(sArray[i], dSIListener);
        }
    }

    public synchronized void clrNotification(short s, DSIListener dSIListener) throws DSIFatalException {
        this.unsyncClrNotification(s, dSIListener);
    }

    public synchronized void clrNotification(DSIListener dSIListener) throws DSIFatalException {
        if (dSIListener == null) {
            this.listeners.clear();
            this.notificationMap.clear();
        } else {
            this.unsyncRemoveListener(dSIListener);
        }
    }

    public synchronized void addListener(DSIListener dSIListener) throws DSIFatalException {
        this.unsyncAddListener(dSIListener);
    }

    public synchronized void removeListener(DSIListener dSIListener) throws DSIFatalException {
        this.unsyncRemoveListener(dSIListener);
    }

    public synchronized DSIListener[] getListeners(int n) {
        ArrayList arrayList = (ArrayList)this.notificationMap.get(n);
        if (arrayList == null) {
            return new DSIListener[0];
        }
        DSIListener[] dSIListenerArray = new DSIListener[arrayList.size()];
        return (DSIListener[])arrayList.toArray(dSIListenerArray);
    }

    public synchronized DSIListener[] getListeners() {
        DSIListener[] dSIListenerArray = new DSIListener[this.listeners.size()];
        return (DSIListener[])this.listeners.toArray(dSIListenerArray);
    }

    private void unsyncRemoveListener(DSIListener dSIListener) throws DSIFatalException {
        if (dSIListener == null) {
            throw new DSIFatalException("listener must not be null");
        }
        ((AbstractCollection)this.listeners).remove(dSIListener);
        this.removeListenerFromMap(dSIListener);
    }

    private void removeListenerFromMap(DSIListener dSIListener) {
        Iterator iterator = this.notificationMap.valueIterator();
        ArrayList arrayList;
        while (iterator.hasNext()) {
            arrayList = (ArrayList)iterator.next();
            if (arrayList.contains(dSIListener)) {
                ((AbstractCollection)arrayList).remove(dSIListener);
            }
        }
    }

    private void unsyncAddListener(DSIListener dSIListener) throws DSIFatalException {
        if (dSIListener == null) {
            throw new DSIFatalException("listener must not be null");
        }
        if (!this.listeners.contains(dSIListener)) {
            this.listeners.add(dSIListener);
        }
    }

    private void unsyncSetNotification(short s, DSIListener dSIListener) throws DSIFatalException {
        if (dSIListener == null) {
            throw new DSIFatalException("listener must not be null");
        }
        ArrayList arrayList = (ArrayList)this.notificationMap.get(s);
        if (arrayList == null) {
            arrayList = new ArrayList(5);
            this.notificationMap.add(s, arrayList);
        }
        if (!arrayList.contains(dSIListener)) {
            arrayList.add(dSIListener);
        }
        this.unsyncAddListener(dSIListener);
    }

    private void unsyncClrNotification(short s, DSIListener dSIListener) throws DSIFatalException {
        if (dSIListener == null) {
            throw new DSIFatalException("listener must not be null");
        }
        ArrayList arrayList = (ArrayList)this.notificationMap.get(s);
        if (arrayList != null) {
            ((AbstractCollection)arrayList).remove(dSIListener);
            if (arrayList.size() == 0) {
                this.notificationMap.remove(s);
            }
        }
    }
}
