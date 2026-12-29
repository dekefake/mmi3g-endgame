/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CHBFlagWord {
public:
    char m_data0[8];
};

class CNaviContainer {
public:
    char m_data[4];
};

class SHbStreamItem25 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    unsigned m_16;
    CNaviContainer m_20;
};

class SHbStreamItem26 {
public:
    char m_unused0[4];
    CHBFlagWord m_4;
    int m_12;
    unsigned m_16;
    CNaviContainer m_20;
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

class SData2 {
public:
    char m_unused0[4];
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBOutputStream *query(CHBOutputStream *stream, SData *data) __asm__("FUN_085bfa2c");
CHBInputStream *query2(CHBInputStream *stream, SData2 *object) __asm__("FUN_085bfa78");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNaviContainer &value) __asm__("FUN_085d010c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem25 &value) __asm__("FUN_085bfc1c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, CNaviContainer &value) __asm__("FUN_085d01d0");
CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem26 &value) __asm__("FUN_085bfc64");

CHBOutputStream *query(CHBOutputStream *stream, SData *data)
{
    return &(*stream << data->m_4 << data->m_8 << data->m_12 << data->m_16 << data->m_20 << data->m_24);
}

CHBInputStream *query2(CHBInputStream *stream, SData2 *object)
{
    return &(*stream >> object->m_4 >> object->m_8 >> object->m_12 >> object->m_16 >> object->m_20 >> object->m_24);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem25 &value)
{
    return stream << value.m_4 << value.m_12 << value.m_16 << value.m_20;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem26 &value)
{
    return stream >> value.m_4 >> value.m_12 >> value.m_16 >> value.m_20;
}
