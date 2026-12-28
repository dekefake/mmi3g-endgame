package de.audi.tghu.sim.tcpkeypanel.util.col;

import de.audi.tghu.sim.tcpkeypanel.util.col.PrimitiveHashBase;
import java.lang.reflect.Array;

public abstract class PrimitiveKeyBase
extends PrimitiveHashBase {
    public PrimitiveKeyBase(int n, double d, Class clazz, Class clazz2) {
        super(n, d, clazz);
        this.setValueArray(Array.newInstance(clazz2, this.flagTable.length));
    }

    public PrimitiveKeyBase(PrimitiveKeyBase primitiveKeyBase) {
        super(primitiveKeyBase);
        int n = primitiveKeyBase.flagTable.length;
        Class clazz = primitiveKeyBase.getValueArray().getClass().getComponentType();
        Object object = Array.newInstance(clazz, n);
        System.arraycopy(primitiveKeyBase.getValueArray(), 0, object, 0, n);
        this.setValueArray(object);
    }

    protected abstract Object getValueArray();

    protected abstract void setValueArray(Object var1);

    protected abstract void restructure(boolean[] var1, Object var2, Object var3);

    protected void reallocate(int n) {
        boolean[] blArray = this.flagTable;
        this.flagTable = new boolean[n];
        Object object = this.getKeyArray();
        Class clazz = object.getClass().getComponentType();
        this.setKeyArray(Array.newInstance(clazz, n));
        Object object2 = this.getValueArray();
        clazz = object2.getClass().getComponentType();
        this.setValueArray(Array.newInstance(clazz, n));
        this.restructure(blArray, object, object2);
    }

    public void clear() {
        super.clear();
        Object object = this.getValueArray();
        if (!object.getClass().getComponentType().isPrimitive()) {
            Object[] objectArray = (Object[])object;
            for (int i = 0; i < objectArray.length; ++i) {
                objectArray[i] = null;
            }
        }
    }
}
