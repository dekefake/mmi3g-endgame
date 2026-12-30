/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CHBFlagWord {
public:
    char m_data0[8];
};

class SSaStreamItem1 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    CHBString m_12;
    int m_16;
};

class SSaStreamItem4 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    CHBString m_12;
    int m_16;
};

class SSaStreamItem2 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
};

class SSaStreamItem5 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem1 &value) __asm__("FUN_085bd298");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem4 &value) __asm__("FUN_085bd2d0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem2 &value) __asm__("FUN_085bf604");
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem5 &value) __asm__("FUN_085bf67c");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem1 &value)
{
    return stream << value.m_4 << value.m_12 << value.m_16;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem4 &value)
{
    return stream >> value.m_4 >> value.m_12 >> value.m_16;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem2 &value)
{
    return stream << value.m_12 << value.m_4 << value.m_16 << value.m_20 << value.m_24 << value.m_28 << value.m_32 << value.m_36 << value.m_40 << value.m_44;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem5 &value)
{
    return stream >> value.m_12 >> value.m_4 >> value.m_16 >> value.m_20 >> value.m_24 >> value.m_28 >> value.m_32 >> value.m_36 >> value.m_40 >> value.m_44;
}
