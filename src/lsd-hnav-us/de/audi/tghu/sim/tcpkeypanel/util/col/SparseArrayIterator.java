package de.audi.tghu.sim.tcpkeypanel.util.col;

import de.audi.tghu.sim.tcpkeypanel.util.col.ArrayRangeIterator;
import java.util.Iterator;
import java.util.NoSuchElementException;

public class SparseArrayIterator
implements Iterator {
    protected Object[] array;
    protected int offset;

    private SparseArrayIterator(Object[] objectArray) {
        this.array = objectArray;
        this.offset = -1;
        this.advance();
    }

    protected boolean advance() {
        while (++this.offset < this.array.length) {
            if (this.array[this.offset] != null) {
                return true;
            }
        }
        return false;
    }

    public boolean hasNext() {
        return this.offset < this.array.length;
    }

    public Object next() {
        if (this.offset < this.array.length) {
            Object object = this.array[this.offset];
            this.advance();
            return object;
        }
        throw new NoSuchElementException();
    }

    public void remove() {
        throw new UnsupportedOperationException();
    }

    public static Iterator buildIterator(Object[] objectArray) {
        if (objectArray == null || objectArray.length == 0) {
            return ArrayRangeIterator.EMPTY_ITERATOR;
        }
        return new SparseArrayIterator(objectArray);
    }
}
