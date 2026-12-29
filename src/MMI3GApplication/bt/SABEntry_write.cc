/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11SEntryPart25writeER15CHBOutputStream=0x085be48c _ZNK11SEntryPart45writeER15CHBOutputStream=0x085be4f4 _ZNK11SEntryPart55writeER15CHBOutputStream=0x085be55c _ZNK11SEntryPart65writeER15CHBOutputStream=0x085be5c4 _ZlsR15CHBOutputStreamRK11SEntryPart1=0x08158a72 _ZlsR15CHBOutputStreamRK11SEntryPart3=0x085bfa2c _ZlsR15CHBOutputStreamRK8SABEntry=0x085be62c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKl=0x0806232e */
#include "CHBString.h"

class CHBOutputStream;

struct SEntryPart1 {
    int m_data[2];
};

struct SEntryPart3 {
    int m_data[7];
};

struct SEntryPart2 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[8];
};

struct SEntryPart4 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[15];
};

struct SEntryPart5 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[38];
};

struct SEntryPart6 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart1 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart3 &value);
inline CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart2 &value)
{
    return value.write(stream);
}

inline CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart4 &value)
{
    return value.write(stream);
}

inline CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart5 &value)
{
    return value.write(stream);
}

inline CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart6 &value)
{
    return value.write(stream);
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const SABEntry &value)
{
    stream << value.m_4 << value.m_12 << value.m_16 << value.m_20 << value.m_24 << value.m_56 << value.m_28 << value.m_88 << value.m_148 << value.m_300;
    return stream;
}
