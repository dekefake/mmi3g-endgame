/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHbBase_37C1EP11CHBByteList=0x08709268 _ZN11CHBByteListC1Ev=0x08085636 _ZN13SHbListItem69C1ERKS_=0x0870c28c _ZN13SHbListItem70C1ERKS_=0x0870cfdc _ZN13SHbListItem71C1ERKS_=0x0870d9f8 _ZN5SDataC1ERKS_=0x085767ec _ZN6SData2C1ERKS_=0x085782a4 _ZN6SData3C1ERKS_=0x08590a04 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08709244");

    char m_data[4];
};

class CHbBase_37 {
public:
    CHbBase_37(CHBByteList *hbByteList);

    CHBByteList m_0;
};

class SData {
public:
    SData(const SData &other);
    ~SData();

    char m_data0[20];
};

class SHbListItem69 {
public:
    SHbListItem69(const SHbListItem69 &other);

    int m_0;
    int m_4;
    SData m_8;
    CHBString m_28;
    CHBString m_32;
    int m_36;
    int m_40;
};

class SData2 {
public:
    SData2(const SData2 &other);
    ~SData2();

    char m_data[4];
};

class SHbListItem70 {
public:
    SHbListItem70(const SHbListItem70 &other);

    int m_0;
    int m_4;
    SData2 m_8;
};

class SData3 {
public:
    SData3(const SData3 &other);
    ~SData3();

    char m_data[4];
};

class SHbListItem71 {
public:
    SHbListItem71(const SHbListItem71 &other);

    short m_0;
    char m_unused2[2];
    SData3 m_4;
};

CHbBase_37::CHbBase_37(CHBByteList *hbByteList)
{
    m_0 = *hbByteList;
}

SHbListItem69::SHbListItem69(const SHbListItem69 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40)
{
}

SHbListItem70::SHbListItem70(const SHbListItem70 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SHbListItem71::SHbListItem71(const SHbListItem71 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}
