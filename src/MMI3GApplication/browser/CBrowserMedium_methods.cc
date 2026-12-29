/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x08822a68 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData(const SData &other);

    CHBString m_0;
    int m_4;
};

class SBrowserRecord {
public:
    SBrowserRecord &operator=(const SBrowserRecord &other) __asm__("FUN_08822b90");

    char m_data[4];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08822bc0");

    char m_unused0[4];
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    int m_48;
    SBrowserRecord m_52;
};

int update(int, int, int) __asm__("FUN_0881fafc");
void handle(int value, int value2) __asm__("FUN_0881fb30");
int update2(int, int, int) __asm__("FUN_088237f0");
void handle2(int value, int value2) __asm__("FUN_08823824");

void handle(int value, int value2)
{
    update(value, 0, value2);
}

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

SData2 &SData2::operator=(const SData2 &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

void handle2(int value, int value2)
{
    update2(value, 0, value2);
}
