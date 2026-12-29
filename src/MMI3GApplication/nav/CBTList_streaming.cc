/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CSGMmeExploreResponsePartA {
public:
    char m_data0[4];
};

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08f7616c");

    char m_data[4];
};

class SMmeRecord1 {
public:
    int m_0;
    CSGMmeExploreResponsePartA m_4;
    CHBString m_8;
    SData m_12;
};

class SMmeRecord9 {
public:
    long m_0;
    SData m_4;
};

class SData2 {
public:
    int update2(CHBInputStream &) __asm__("FUN_08f76318");

    char m_data[4];
};

class SMmeRecord2 {
public:
    int m_0;
    CSGMmeExploreResponsePartA m_4;
    CHBString m_8;
    SData2 m_12;
};

class SMmeRecord10 {
public:
    long m_0;
    SData2 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreResponsePartA &value) __asm__("FUN_08454c8e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord1 &value) __asm__("FUN_08f761d4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord9 &value) __asm__("FUN_08f76224");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeExploreResponsePartA &value) __asm__("FUN_08454c70");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord2 &value) __asm__("FUN_08f7638c");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord10 &value) __asm__("FUN_08f763dc");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.update(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord9 &value)
{
    stream << value.m_0;
    value.m_4.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.update2(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord10 &value)
{
    stream >> value.m_0;
    value.m_4.update2(stream);
    return stream;
}
