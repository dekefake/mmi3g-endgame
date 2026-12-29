/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData {
public:
    int update(const SData *) __asm__("FUN_0857eb9c");

    char m_data0[16];
};

class CPNavPacketDescriptor {
public:
    CPNavPacketDescriptor &operator=(const CPNavPacketDescriptor &other) __asm__("FUN_0857ebd8");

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
    SData m_44;
    CHBString m_60;
    int m_64;
    int m_68;
};

CPNavPacketDescriptor &CPNavPacketDescriptor::operator=(const CPNavPacketDescriptor &other)
{
    m_0 = other.m_0;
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
    m_44.update(&other.m_44);
    m_60 = other.m_60;
    m_64 = other.m_64;
    m_68 = other.m_68;
    return *this;
}
