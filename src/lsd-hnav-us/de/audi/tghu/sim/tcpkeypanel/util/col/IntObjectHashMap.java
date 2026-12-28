package de.audi.tghu.sim.tcpkeypanel.util.col;

import de.audi.tghu.sim.tcpkeypanel.util.col.PrimitiveKeyBase;
import de.audi.tghu.sim.tcpkeypanel.util.col.SparseArrayIterator;
import java.util.Iterator;

public class IntObjectHashMap
extends PrimitiveKeyBase {
    protected int[] keyTable;
    protected Object[] valueTable;

    public IntObjectHashMap(int n, double d) {
        super(n, d, Integer.TYPE, Object.class);
    }

    public IntObjectHashMap(int n) {
        this(n, 0.3);
    }

    public IntObjectHashMap() {
        this(0, 0.3);
    }

    public IntObjectHashMap(IntObjectHashMap intObjectHashMap) {
        super(intObjectHashMap);
    }

    protected final Object getKeyArray() {
        return this.keyTable;
    }

    protected final void setKeyArray(Object object) {
        this.keyTable = (int[])object;
    }

    protected final Object getValueArray() {
        return this.valueTable;
    }

    protected final void setValueArray(Object object) {
        this.valueTable = (Object[])object;
    }

    protected final boolean reinsert(int n) {
        this.flagTable[n] = false;
        return this.assignSlot(this.keyTable[n], this.valueTable[n]) != n;
    }

    protected void restructure(boolean[] blArray, Object object, Object object2) {
        int[] nArray = (int[])object;
        Object[] objectArray = (Object[])object2;
        for (int i = 0; i < blArray.length; ++i) {
            if (blArray[i]) {
                this.assignSlot(nArray[i], objectArray[i]);
            }
        }
    }

    protected final int computeSlot(int n) {
        return (n * 517 & Integer.MAX_VALUE) % this.flagTable.length;
    }

    protected int assignSlot(int n, Object object) {
        int n2 = this.freeSlot(this.computeSlot(n));
        this.flagTable[n2] = true;
        this.keyTable[n2] = n;
        this.valueTable[n2] = object;
        return n2;
    }

    public Object add(int n, Object object) {
        this.ensureCapacity(this.entryCount + 1);
        int n2 = this.internalFind(n);
        if (n2 >= 0) {
            Object object2 = this.valueTable[n2];
            this.valueTable[n2] = object;
            return object2;
        }
        ++this.entryCount;
        n2 = -n2 - 1;
        this.flagTable[n2] = true;
        this.keyTable[n2] = n;
        this.valueTable[n2] = object;
        return null;
    }

    protected final int internalFind(int n) {
        int n2 = this.computeSlot(n);
        while (this.flagTable[n2]) {
            if (n == this.keyTable[n2]) {
                return n2;
            }
            n2 = this.stepSlot(n2);
        }
        return -n2 - 1;
    }

    public final boolean containsKey(int n) {
        return this.internalFind(n) >= 0;
    }

    public final Object get(int n) {
        int n2 = this.internalFind(n);
        if (n2 >= 0) {
            return this.valueTable[n2];
        }
        return null;
    }

    public Object remove(int n) {
        int n2 = this.internalFind(n);
        if (n2 >= 0) {
            Object object = this.valueTable[n2];
            this.flagTable[n2] = false;
            --this.entryCount;
            while (this.flagTable[n2 = this.stepSlot(n2)]) {
                this.reinsert(n2);
            }
            return object;
        }
        return null;
    }

    public final Iterator valueIterator() {
        return SparseArrayIterator.buildIterator(this.valueTable);
    }

    public Object clone() {
        return new IntObjectHashMap(this);
    }

}
