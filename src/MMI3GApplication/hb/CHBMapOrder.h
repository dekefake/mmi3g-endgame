#ifndef CHBMAPORDER_H
#define CHBMAPORDER_H

template <class K, class V> struct CHBMapOrder {
    int operator()(const K &a, const K &b) const { return a > b ? -1 : b > a ? 1 : 0; }
};

#endif
