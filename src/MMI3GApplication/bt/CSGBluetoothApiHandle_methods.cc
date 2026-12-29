/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject2C1EP9CHBStringP6SData3=0x08485f5c _ZN12SBtListItem2C1ERKS_=0x084891d8 _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV10CBtObject2=0x09521a5c */
#include "CHBString.h"

class SData;
class SData3;

class CBSSValue {
public:
    SData *query() __asm__("FUN_08482f0c");
    CBSSValue &operator=(const CBSSValue &other) __asm__("FUN_08482f30");

    char m_unused0[8];
    int m_8;
};

class CBtObject2 {
public:
    CBtObject2(CHBString *text, SData3 *object);
    virtual void vf00();

    CHBString m_4;
    short m_8;
};

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    char m_data[4];
};

class SBtListItem2 {
public:
    SBtListItem2(const SBtListItem2 &other);
    SBtListItem2 &operator=(const SBtListItem2 &other) __asm__("FUN_084891a0");

    CBTDevice m_0;
};

class SData {
public:
    char m_unused0[4];
    CHBString m_4;
};

class SData2 {
public:
    char m_unused0[4];
    CHBString m_4;
};

class SData3 {
public:
    short m_0;
};

SData *query(SData *data, SData2 *object) __asm__("FUN_08482f0c");

SData *query(SData *data, SData2 *object)
{
    data->m_4 = object->m_4;
    return data;
}

CBSSValue &CBSSValue::operator=(const CBSSValue &other)
{
    query();
    m_8 = other.m_8;
    return *this;
}

CBtObject2::CBtObject2(CHBString *text, SData3 *object)
    : m_4(*text), m_8(object->m_0)
{
}

SBtListItem2::SBtListItem2(const SBtListItem2 &other)
{
    *this = other;
}
