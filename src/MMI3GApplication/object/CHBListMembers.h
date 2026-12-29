#ifndef CHBLISTMEMBERS_H
#define CHBLISTMEMBERS_H

#include "CHBList.h"

template <class T> void CHBList<T>::append(const T &value)
{
    insert(m_count, 1, &value);
}

template <class T> void CHBList<T>::swap(CHBList &other)
{
    hbListSwap(this, &other);
    T *data = m_data;
    m_data = other.m_data;
    other.m_data = data;
}

#endif
