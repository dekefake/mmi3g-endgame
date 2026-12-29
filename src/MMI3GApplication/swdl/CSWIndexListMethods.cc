/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CByteList {
public:
    void append(const char &value) __asm__("FUN_08066ae0");

    int m_0;
};

class CHBStringList {
public:
    void append(const CHBString &value) __asm__("FUN_08064d54");
    int indexOf(const CHBString &value) const __asm__("FUN_080af8b8");
    void remove(int first, int last) __asm__("FUN_080b4860");

    int m_0;
};

class CSWIndexList {
public:
    int find(const CHBString &name) const __asm__("FUN_0867d874");
    void removeAt(int index) __asm__("FUN_0868054c");
    void append(const CHBString &name) __asm__("FUN_08681e60");

    int m_0;
    CHBStringList m_4;
};

class CSWKeyList {
public:
    void append(const char &value) __asm__("FUN_0868275c");

    int m_0;
    CByteList m_4;
};

int CSWIndexList::find(const CHBString &name) const
{
    return m_4.indexOf(name);
}

void CSWIndexList::removeAt(int index)
{
    m_4.remove(index, index);
}

void CSWIndexList::append(const CHBString &name)
{
    m_4.append(name);
}

void CSWKeyList::append(const char &value)
{
    m_4.append(value);
}
