/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CAddressbookNameC1EP5SData=0x085bf8cc _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV16CAddressbookName=0x0957c2e4 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;
class SData;

class CAddressbookName {
public:
    CAddressbookName(SData *data);
    virtual void vf00();

    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class CHBFlagWord {
public:
    char m_data0[8];
};

class SSaStreamItem3 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    CHBString m_16;
    CHBString m_20;
};

class SSaStreamItem6 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    CHBString m_16;
    CHBString m_20;
};

class SData {
public:
    char m_unused0[4];
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem3 &value) __asm__("FUN_085c01a4");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem6 &value) __asm__("FUN_085c01ec");

CAddressbookName::CAddressbookName(SData *data)
    : m_4(data->m_4), m_8(data->m_8), m_12(data->m_12), m_16(data->m_16), m_20(data->m_20), m_24(data->m_24)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem3 &value)
{
    return stream << value.m_4 << value.m_12 << value.m_16 << value.m_20;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem6 &value)
{
    return stream >> value.m_4 >> value.m_12 >> value.m_16 >> value.m_20;
}
