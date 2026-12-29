/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CNavDeviationParameter {
public:
    CNavDeviationParameter &operator=(const CNavDeviationParameter &other) __asm__("FUN_08e3f0fc");

    char m_data0[8];
};

class CNavTripItem {
public:
    CNavTripItem &operator=(const CNavTripItem &other) __asm__("FUN_08d8a17c");

    char m_unused0[4];
    int m_4;
    int m_8;
    CHBString m_12;
    CNavDeviationParameter m_16;
    int m_24;
    int m_28;
    int m_32;
};

class CGNavAppAttributeK {
public:
    CGNavAppAttributeK &operator=(const CGNavAppAttributeK &other) __asm__("FUN_08100aec");

    char m_data[4];
};

class SData3 {
public:
    CGNavAppAttributeK m_0;
};

class SData4 {
public:
    char m_unused0[72];
    CGNavAppAttributeK m_72;
};

class CNavRequestLocation {
public:
    CNavRequestLocation &operator=(const CNavRequestLocation &other) __asm__("FUN_0833be90");

    char m_data[4];
};

class SData5 {
public:
    CNavRequestLocation m_0;
};

class SData6 {
public:
    char m_unused0[52];
    CNavRequestLocation m_52;
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data0[32];
};

class CNavSignpost {
public:
    CNavSignpost &operator=(const CNavSignpost &other) __asm__("FUN_08341458");

    char m_data0[24];
};

class SData {
public:
    CNavLocation m_0;
    CNavLocation m_32;
    CNavLocation m_64;
    CNavSignpost m_96;
    CNavSignpost m_120;
    CNavSignpost m_144;
};

class SData2 {
public:
    CNavLocation m_0;
    CNavLocation m_32;
    CNavLocation m_64;
    CNavSignpost m_96;
    CNavSignpost m_120;
    CNavSignpost m_144;
};

CGNavAppAttributeK *query(SData4 *object2, SData3 *object) __asm__("FUN_08d8d9c8");
CNavRequestLocation *query2(SData6 *object2, SData5 *object) __asm__("FUN_08d8dd80");
SData *query3(SData *data, SData2 *object) __asm__("FUN_08d91b40");

CNavTripItem &CNavTripItem::operator=(const CNavTripItem &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    return *this;
}

CGNavAppAttributeK *query(SData4 *object2, SData3 *object)
{
    return &(object->m_0 = object2->m_72);
}

CNavRequestLocation *query2(SData6 *object2, SData5 *object)
{
    return &(object->m_0 = object2->m_52);
}

SData *query3(SData *data, SData2 *object)
{
    data->m_0 = object->m_0;
    data->m_32 = object->m_32;
    data->m_64 = object->m_64;
    data->m_96 = object->m_96;
    data->m_120 = object->m_120;
    data->m_144 = object->m_144;
    return data;
}
