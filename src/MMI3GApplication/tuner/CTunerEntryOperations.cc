/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CHBString.h"

class CTVHI01Attribute5;
class CTVServiceId;

class CTVServiceId {
public:
    char m_0[3];
};

class CTVHI01Attribute5 {
public:
    CTVHI01Attribute5 &operator=(const CTVHI01Attribute5 &other) __asm__("FUN_08474c40");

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

CTVHI01Attribute5 &CTVHI01Attribute5::operator=(const CTVHI01Attribute5 &other)
{
    m_name = other.m_name;
    m_4 = other.m_4;
    m_7 = other.m_7;
    m_10 = other.m_10;
    m_11 = other.m_11;
    m_12 = other.m_12;
    m_13 = other.m_13;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    return *this;
}
