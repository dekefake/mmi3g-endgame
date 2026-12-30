/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SEntryPart24readER14CHBInputStream=0x085be7a4 _ZN11SEntryPart44readER14CHBInputStream=0x085be8e4 _ZN11SEntryPart54readER14CHBInputStream=0x085bea2c _ZN11SEntryPart64readER14CHBInputStream=0x085beb70 _ZrsR14CHBInputStreamR11SEntryPart1=0x08158a54 _ZrsR14CHBInputStreamR11SEntryPart3=0x085bfa78 _ZrsR14CHBInputStreamR8SABEntry=0x085bebe4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRl=0x08062310 */
#include "CHBString.h"

class CHBInputStream;

struct SEntryPart1 {
    int m_data[2];
};

struct SEntryPart3 {
    int m_data[7];
};

struct SEntryPart2 {
    CHBInputStream &read(CHBInputStream &stream);

    int m_data[8];
};

struct SEntryPart4 {
    CHBInputStream &read(CHBInputStream &stream);

    int m_data[15];
};

struct SEntryPart5 {
    CHBInputStream &read(CHBInputStream &stream);

    int m_data[38];
};

struct SEntryPart6 {
    CHBInputStream &read(CHBInputStream &stream);

    int m_data[1];
};

CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, int &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value);
CHBInputStream &operator>>(CHBInputStream &stream, long &value);
CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart3 &value);
inline CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart2 &value)
{
    return value.read(stream);
}

inline CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart4 &value)
{
    return value.read(stream);
}

inline CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart5 &value)
{
    return value.read(stream);
}

inline CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart6 &value)
{
    return value.read(stream);
}


struct SABEntry {
    int m_0;
    SEntryPart1 m_4;
    int m_12;
    CHBString m_16;
    long m_20;
    long m_24;
    SEntryPart3 m_28;
    SEntryPart2 m_56;
    SEntryPart4 m_88;
    SEntryPart5 m_148;
    SEntryPart6 m_300;
};

CHBInputStream &operator>>(CHBInputStream &stream, SABEntry &value)
{
    stream >> value.m_4 >> value.m_12 >> value.m_16 >> value.m_20 >> value.m_24 >> value.m_56 >> value.m_28 >> value.m_88 >> value.m_148 >> value.m_300;
    return stream;
}
