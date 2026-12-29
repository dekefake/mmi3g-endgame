/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTVEpgListC1ERKS_=0x089b3e2c _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

class CTVEpgList;
class CTVServiceId;

class CTVServiceId {
public:
    char m_0[3];
};

class CTVEpgList {
public:
    CTVEpgList(const CTVEpgList &other);

    CHBString m_name;
    CTVServiceId m_4;
    CTVServiceId m_7;
    signed char m_10;
    signed char m_11;
    signed char m_12;
    signed char m_13;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CTVEpgList::CTVEpgList(const CTVEpgList &other)
    : m_name(other.m_name), m_4(other.m_4), m_7(other.m_7), m_10(other.m_10), m_11(other.m_11), m_12(other.m_12), m_13(other.m_13), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28)
{
}
