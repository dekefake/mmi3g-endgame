#ifndef CHBSTRINGLIST_H
#define CHBSTRINGLIST_H

#pragma interface

#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

class CHBStringList {
public:
    CHBStringList();
    CHBStringList(int capacity);
    CHBStringList(const CHBStringList &other);
    ~CHBStringList();
    CHBStringList &operator=(const CHBStringList &other) __asm__("FUN_080b1208");
    bool operator==(const CHBStringList &other) const __asm__("FUN_081d7d04");
    CHBString &operator[](int index) __asm__("FUN_080643b4");
    const CHBString &operator[](int index) const __asm__("FUN_0806c590");
    int indexOf(const CHBString &value) const __asm__("FUN_080af8b8");
    void insert(int index, int count, const CHBString *values) __asm__("FUN_08064c00");
    void append(const CHBString &value) __asm__("FUN_08064d54");
    void remove(int first, int last) __asm__("FUN_080b4860");
    void resize(int count, const CHBString &fill) __asm__("FUN_0806e14c");
    void clear() __asm__("FUN_0806e1c4");
    void swap(CHBStringList &other) __asm__("FUN_080b11e4");
    void read(CHBInputStream &stream) __asm__("FUN_0832e070");
    void write(CHBOutputStream &stream) const __asm__("FUN_0832de64");
    int count() const { return m_count; }

private:
    int m_count;
    int m_capacity;
    CHBString *m_data;
    CHBString m_default;
};

#endif
