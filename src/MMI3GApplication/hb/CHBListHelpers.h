#ifndef CHBLISTHELPERS_H
#define CHBLISTHELPERS_H

#include "CHBList.h"

class CHBInputStream;
class CHBOutputStream;

CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_08062310");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0806232e");

template <class T> struct CHBStreamList : CHBList<T> {
    CHBInputStream &read(CHBInputStream &stream);
    CHBOutputStream &write(CHBOutputStream &stream) const;
    void resize(int count);
};

template <class T> CHBInputStream &CHBStreamList<T>::read(CHBInputStream &stream)
{
    int count = 0;
    stream >> count >> this->m_default;
    resize(count);
    for (int i = 0; i < count; i++)
        stream >> this->m_data[i];
    this->m_count = count;
    return stream;
}

template <class T> CHBOutputStream &CHBStreamList<T>::write(CHBOutputStream &stream) const
{
    int count = this->m_count;
    stream << count << this->m_default;
    for (int i = 0; i < this->m_count; i++)
        stream << this->m_data[i];
    return stream;
}

template <class T> struct CHBKeyCompare {
    int compare(const T &a, const T &b) const;
};

template <class T, class C> int hbLowerBound(const T *first, int n, const T &value, const C &compare)
{
    int pos = 0;
    while (n > 0) {
        int half = n / 2;
        int next = half;
        if (compare.compare(first[pos + half], value) > 0) {
            next++;
            n -= next;
            pos += next;
            next = n;
        }
        n = next;
    }
    return pos;
}

template <class T, class C> class CHBSortedList {
public:
    int find(const T &value) const;
    int insert(const T &value);

protected:
    CHBList<T> m_list;
    int m_multi;
    C m_compare;
};

template <class T, class C> int CHBSortedList<T, C>::insert(const T &value)
{
    int inserted = 0;
    int pos = find(value);
    if (m_multi || pos >= m_list.m_count || m_compare.compare(m_list[pos], value) != 0) {
        m_list.insert(pos, 1, &value);
        inserted = 1;
    }
    return inserted;
}

template <class T> CHBList<T> &CHBList<T>::operator=(const CHBList &other)
{
    if (this != &other) {
        CHBList tmp(other);
        swap(tmp);
    }
    return *this;
}

#endif
