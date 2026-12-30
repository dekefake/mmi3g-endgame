#ifndef CHBKEYEDLISTOPS_H
#define CHBKEYEDLISTOPS_H

#include "CHBList.h"

template <class T> struct CHBCompare {
    CHBCompare();
    CHBCompare(const CHBCompare &compare);
    int compare(const T &a, const T &b) const;
};

template <class T> struct CHBOrderCompare {
    int compare(const T &a, const T &b) const;
};

template <class T> int CHBOrderCompare<T>::compare(const T &a, const T &b) const
{
    if (a > b)
        return -1;
    return a < b;
}

template <class T> struct CHBLessCompare {
    int compare(const T &a, const T &b) const;
};

template <class T> int CHBLessCompare<T>::compare(const T &a, const T &b) const
{
    if (a < b)
        return -1;
    if (b < a)
        return 1;
    return 0;
}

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

template <class T> int hbLowerBoundLess(const T *first, int n, const T &value)
{
    int pos = 0;
    while (n > 0) {
        int half = n / 2;
        int next = half;
        const T &mid = first[pos + half];
        if (!(mid < value) && (value < mid)) {
            next++;
            n -= next;
            pos += next;
            next = n;
        }
        n = next;
    }
    return pos;
}

template <class T, class C> class CHBKeyedList {
public:
    CHBKeyedList();
    int find(const T &value) const;
    int indexOf(const T &value) const;
    int insert(const T &value);

protected:
    CHBList<T> m_list;
    int m_multi;
    C m_compare;
};

template <class T, class C> int CHBKeyedList<T, C>::insert(const T &value)
{
    int inserted = 0;
    int pos = find(value);
    if (m_multi || pos >= m_list.m_count || m_compare.compare(m_list[pos], value) != 0) {
        m_list.insert(pos, 1, &value);
        inserted = 1;
    }
    return inserted;
}

template <class T, class C> int CHBKeyedList<T, C>::indexOf(const T &value) const
{
    int pos = find(value);
    if (pos >= m_list.m_count || m_compare.compare(m_list[pos], value) != 0)
        pos = -1;
    return pos;
}

template <class T, class C, class V> class CHBKeyedMap : public CHBKeyedList<T, C> {
public:
    CHBKeyedMap();
    int indexOfKey(const int &key) const;
};

template <class T, class C, class V> int CHBKeyedMap<T, C, V>::indexOfKey(const int &key) const
{
    return this->indexOf(T(key, V()));
}

template <class T> class CHBKeyedTable {
public:
    int indexOf(const T &value) const;
    T &operator[](int i);
    int append(const T &value);
    void insertDefault();
};

template <class T> void CHBKeyedTable<T>::insertDefault()
{
    T value;
    int pos = indexOf(value);
    if (pos >= 0)
        (*this)[pos] = value;
    else
        append(value);
}

template <class T> class CHBListSearch : public CHBList<T> {
public:
    int indexOf() const;
    void removeRange(int first, int last);
    int removeAt(int first, int last);
    int removeMatch();
    int removeMatched();
    int lastIndexOfValue(const T &value) const;
    int lastIndexOfEqual(const T &value) const;
};

template <class T> int CHBListSearch<T>::removeMatch()
{
    int index = indexOf();
    int found = index != -1;
    if (found)
        removeRange(index, index);
    return found;
}

template <class T> int CHBListSearch<T>::removeMatched()
{
    int index = indexOf();
    if (index < 0)
        return index;
    return removeAt(index, index);
}

template <class T> int CHBListSearch<T>::lastIndexOfValue(const T &value) const
{
    int i = -1;
    if (this->m_count > 0) {
        i = this->m_count;
        while (--i != -1 && value != this->m_data[i])
            ;
    }
    return i;
}

template <class T> int CHBListSearch<T>::lastIndexOfEqual(const T &value) const
{
    int i = -1;
    if (this->m_count > 0) {
        i = this->m_count;
        do {
            if (--i == -1)
                break;
        } while (!(value == this->m_data[i]));
    }
    return i;
}

template <class T> inline T &hbCopyAndSwapAssign(T &dst, const T &src)
{
    if (&dst != &src) {
        T tmp(src);
        dst.swap(tmp);
    }
    return dst;
}

#endif
