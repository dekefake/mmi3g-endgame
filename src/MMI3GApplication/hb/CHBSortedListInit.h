#ifndef CHBSORTEDLISTINIT_H
#define CHBSORTEDLISTINIT_H

#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

template <class T, class C> class CHBSortedList {
public:
    CHBSortedList(int allowsDuplicates = 0);
    CHBSortedList(int allowsDuplicates, int capacity);

protected:
    CHBList<T> m_list;
    int m_allowsDuplicates;
    C m_compare;
};

template <class T, class C>
CHBSortedList<T, C>::CHBSortedList(int allowsDuplicates)
    : m_allowsDuplicates(allowsDuplicates)
{
}

template <class T, class C>
CHBSortedList<T, C>::CHBSortedList(int allowsDuplicates, int capacity)
    : m_list(capacity), m_allowsDuplicates(allowsDuplicates)
{
}

#endif
