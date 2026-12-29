/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SNavListCopy5C1ERKS_=0x085801c0 _ZN6SData3C1EPKS_=0x08580188 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData3 {
public:
    SData3(const SData3 *);

    char m_data0[16];
};

class SNavListCopy5 {
public:
    SNavListCopy5(const SNavListCopy5 &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    SData3 m_44;
    CHBString m_60;
    int m_64;
    int m_68;
};

class SData {
public:
    CHBString m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

class SData2 {
public:
    CHBString m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

SData *update(SData *data, SData2 *object) __asm__("FUN_0857eb9c");

SData *update(SData *data, SData2 *object)
{
    data->m_0 = object->m_0;
    data->m_4 = object->m_4;
    data->m_8 = object->m_8;
    data->m_12 = object->m_12;
    return data;
}

SNavListCopy5::SNavListCopy5(const SNavListCopy5 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(&other.m_44), m_60(other.m_60), m_64(other.m_64), m_68(other.m_68)
{
}
