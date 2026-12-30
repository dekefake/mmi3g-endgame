#ifndef CGPOINTERLIST_H
#define CGPOINTERLIST_H

#include "CGPointerListBase.h"

template <class T> struct CGPointerList : CGPointerListBase {
    CGPointerList() { m_default = 0; }
    CGPointerList(int capacity) : CGPointerListBase(capacity) { m_default = 0; }
    int count() const { return m_count; }
    T *operator[](int index) { return (T *)at(index); }
    void add(T *value)
    {
        void *copy = value;
        insert(m_count, 1, &copy);
    }
    int indexOf(T *value)
    {
        void *copy = value;
        return CGPointerListBase::indexOf(copy);
    }
    void remove(int first, int last) { CGPointerListBase::remove(first, last); }
    void remove(T *value)
    {
        void *copy = value;
        CGPointerListBase::remove(copy);
    }
    void clear()
    {
        void *fill = 0;
        resize(0, fill);
    }
};

#endif
