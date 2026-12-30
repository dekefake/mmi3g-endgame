package de.audi.tghu.sim.tcpkeypanel.util.col;

import java.lang.reflect.Array;

public abstract class PrimitiveHashBase {
    protected static final double DEFAULT_FILL = 0.3;
    protected static final int MINIMUM_SIZE = 31;
    protected static final int KEY_MULTIPLIER = 517;
    protected double fillFraction;
    protected int entryCount;
    protected int entryLimit;
    protected int hitOffset;
    protected boolean[] flagTable;

    public PrimitiveHashBase(int n, double d, Class clazz) {
        if (d <= 0.0 || d >= 1.0) {
            throw new IllegalArgumentException("fill value out of range");
        }
        this.fillFraction = d;
        int n2 = Math.max((int)((double)n / this.fillFraction), 31);
        n2 += (n2 + 1) % 2;
        this.entryLimit = (int)((double)n2 * this.fillFraction);
        this.hitOffset = n2 / 2;
        this.flagTable = new boolean[n2];
        this.setKeyArray(Array.newInstance(clazz, n2));
    }

    public PrimitiveHashBase(PrimitiveHashBase primitiveHashBase) {
        this.fillFraction = primitiveHashBase.fillFraction;
        this.entryCount = primitiveHashBase.entryCount;
        this.entryLimit = primitiveHashBase.entryLimit;
        this.hitOffset = primitiveHashBase.hitOffset;
        int n = primitiveHashBase.flagTable.length;
        this.flagTable = new boolean[n];
        System.arraycopy(primitiveHashBase.flagTable, 0, this.flagTable, 0, this.flagTable.length);
        Class clazz = primitiveHashBase.getKeyArray().getClass().getComponentType();
        Object object = Array.newInstance(clazz, n);
        System.arraycopy(primitiveHashBase.getKeyArray(), 0, object, 0, n);
        this.setKeyArray(object);
    }

    public final int size() {
        return this.entryCount;
    }

    protected abstract Object getKeyArray();

    protected abstract void setKeyArray(Object var1);

    protected abstract void reallocate(int var1);

    protected void growCapacity(int n) {
        int n2 = this.flagTable.length;
        int n3 = this.entryLimit;
        while (n3 < n) {
            n2 = (n2 << 1) + 1;
            n3 = (int)((double)n2 * this.fillFraction);
        }
        this.entryLimit = n3;
        this.hitOffset = n2 / 2;
        this.reallocate(n2);
    }

    public final void ensureCapacity(int n) {
        if (n > this.entryLimit) {
            this.growCapacity(n);
        }
    }

    public void clear() {
        for (int i = 0; i < this.flagTable.length; ++i) {
            this.flagTable[i] = false;
        }
        this.entryCount = 0;
    }

    protected final int stepSlot(int n) {
        return (n + this.hitOffset) % this.flagTable.length;
    }

    protected final int freeSlot(int n) {
        while (this.flagTable[n]) {
            n = this.stepSlot(n);
        }
        return n;
    }
}
