/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN9LastMode7D1Ev=0x087b2b70 _ZN5E3da0D1Ev=0x087b3748 _ZTV8CMemA4A9=0x0960c478 _ZN12CMemA4A9DataC1Ev=0x087b44a4 _ZN8CMemA4A9C1Eii=0x087b44bc _ZN13CPIPodSortCmpC1ERKS_=0x087b45a8 */
#include "CHBString.h"

#pragma interface

class CMemA4A9Data {
public:
    CMemA4A9Data();

    int m_0;
};

class CMemA4A9 {
public:
    CMemA4A9(int value1, int value2);
    virtual ~CMemA4A9();

    int m_4;
    CMemA4A9Data m_8;
    int m_12[9];
    int m_48;
};

class CPIPodSortCmp {
public:
    CPIPodSortCmp(const CPIPodSortCmp &other);
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class E3da0 {
public:
    ~E3da0();
};

class LastMode7 {
public:
    ~LastMode7();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

LastMode7::~LastMode7()
{
}

E3da0::~E3da0()
{
}

CMemA4A9::CMemA4A9(int value1, int value2)
    : m_4(value1), m_48(0)
{
}

CPIPodSortCmp::CPIPodSortCmp(const CPIPodSortCmp &other)
{
}
