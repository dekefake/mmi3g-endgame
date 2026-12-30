package de.audi.tghu.sim.tcpkeypanel.util.col;

import java.util.Iterator;
import java.util.NoSuchElementException;

public class ArrayRangeIterator
implements Iterator {
    public static final ArrayRangeIterator EMPTY_ITERATOR = new ArrayRangeIterator(null, 0, 0);
    protected Object[] array;
    protected int offset;
    protected int limit;

    private ArrayRangeIterator(Object[] objectArray, int n, int n2) {
        this.array = objectArray;
        this.offset = n;
        this.limit = n2;
    }

    public boolean hasNext() {
        return this.offset < this.limit;
    }

    public Object next() {
        if (this.offset < this.limit) {
            return this.array[this.offset++];
        }
        throw new NoSuchElementException();
    }

    public void remove() {
        throw new UnsupportedOperationException();
    }

    public static Iterator buildIterator(Object[] objectArray, int n, int n2) {
        if (objectArray == null || n >= n2) {
            return EMPTY_ITERATOR;
        }
        return new ArrayRangeIterator(objectArray, n, n2);
    }
}
