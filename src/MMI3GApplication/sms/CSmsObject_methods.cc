/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CSmsObjectC1ERKS_=0x08963c50 _ZN12CSmsItemListC1Ev=0x0895dabc _ZN14SHbListItem102C1ERKS_=0x08963ebc _ZN22CSPSmsForBthsResponse2C1ER14CHBInputStream=0x0895e9f8 _ZN6SData2C1ERKS_=0x08963e28 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBInputStream;

class CSmsItemList {
public:
    CSmsItemList();

    char m_data[4];
};

class CSPSmsForBthsResponse {
public:
    char m_data0[8];
};

class CSPSmsForBthsResponse2 {
public:
    CSPSmsForBthsResponse2(CHBInputStream &stream);

    CSPSmsForBthsResponse m_0;
    CHBString m_8;
    char m_unused12[16];
    CHBString m_28;
    CHBString m_32;
    CSmsItemList m_36;
};

class CSmsObject {
public:
    CSmsObject(const CSmsObject &other);

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08963d04");

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

class SData2 {
public:
    SData2(const SData2 &other);

    char m_data[4];
};

class SHbListItem102 {
public:
    SHbListItem102(const SHbListItem102 &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    SData2 m_16;
};

int instance() __asm__("FUN_0895f7d8");
int instance2() __asm__("FUN_089606c4");
CHBInputStream &operator>>(CHBInputStream &stream, CSPSmsForBthsResponse &value) __asm__("FUN_0895e928");

CSPSmsForBthsResponse2::CSPSmsForBthsResponse2(CHBInputStream &stream)
{
    stream >> m_0;
}

int instance2()
{
    instance();
    return 0;
}

CSmsObject::CSmsObject(const CSmsObject &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    return *this;
}

SHbListItem102::SHbListItem102(const SHbListItem102 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16)
{
}
