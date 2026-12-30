/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class ENavValue1 {
public:
    char m_data0[4];
};

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08109450");

    char m_data[4];
};

class SNavRecord1 {
public:
    ENavValue1 m_0;
    CHBString m_4;
    SData m_8;
};

class ENavValue1_2 {
public:
    char m_data0[4];
};

class SData2 {
public:
    int update2(CHBInputStream &) __asm__("FUN_0810a9f0");

    char m_data[4];
};

class SNavRecord5 {
public:
    ENavValue1_2 m_0;
    CHBString m_4;
    SData2 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue1 &value) __asm__("FUN_08108fb6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRecord1 &value) __asm__("FUN_081094b8");
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue1_2 &value) __asm__("FUN_08108f98");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, SNavRecord5 &value) __asm__("FUN_0810aa64");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRecord1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRecord5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.update2(stream);
    return stream;
}
