/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

class CSGTimeStub {
public:
    int notify(int) __asm__("FUN_0855441c");
    int notify2(int value) __asm__("FUN_08554828");

    char m_unused0[140];
    char m_140[44];
    int m_184;
};

class SMapviewerData1 {
public:
    char m_data0[2];
};

class CTimemanagerService_2 {
public:
    CHBInputStream *invoke(CHBInputStream *stream, int value, int value2) __asm__("FUN_08555d9c");

    char m_unused0[24];
    int m_24;
    SMapviewerData1 m_28;
    char m_unused30[2];
    CHBString m_32;
    SMapviewerData1 m_36;
    char m_unused38[2];
    unsigned m_40;
    SMapviewerData1 m_44;
    SMapviewerData1 m_46;
};

class SMapviewerData1_2 {
public:
    char m_data0[2];
};

class CTimemanagerService_3 {
public:
    CHBOutputStream *invoke2(CHBOutputStream *stream, int value, int value2) __asm__("FUN_08555e0c");

    char m_unused0[24];
    int m_24;
    SMapviewerData1_2 m_28;
    char m_unused30[2];
    CHBString m_32;
    SMapviewerData1_2 m_36;
    char m_unused38[2];
    unsigned m_40;
    SMapviewerData1_2 m_44;
    SMapviewerData1_2 m_46;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int copyMemory(CSGTimeStub *sgTimeStub, void *value) __asm__("FUN_08554848");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData1 &value) __asm__("FUN_0810f39c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData1_2 &value) __asm__("FUN_0810f3ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");

int CSGTimeStub::notify2(int value)
{
    m_184 = value;
    return notify(-1073741815);
}

int copyMemory(CSGTimeStub *sgTimeStub, void *value)
{
    memcpy(sgTimeStub->m_140, value, 44);
    return sgTimeStub->notify(-1073741816);
}

CHBInputStream *CTimemanagerService_2::invoke(CHBInputStream *stream, int value, int value2)
{
    *stream >> m_24;
    *stream >> m_28;
    *stream >> m_32;
    *stream >> m_36;
    *stream >> m_40;
    *stream >> m_44;
    *stream >> m_46;
    return stream;
}

CHBOutputStream *CTimemanagerService_3::invoke2(CHBOutputStream *stream, int value, int value2)
{
    *stream << m_24;
    *stream << m_28;
    *stream << m_32;
    *stream << m_36;
    *stream << m_40;
    *stream << m_44;
    *stream << m_46;
    return stream;
}
