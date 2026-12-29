/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGSNavPoiDataC1Ev=0x08dc1f30 _ZN14CGSNavFileDataC1Ev=0x08dc0508 _ZN14CNavInitObj_10C1Ev=0x08db8658 _ZN14CNavInitObj_20C1Ev=0x08db8888 _ZN14CNavInitObj_21C1Ev=0x08db88c0 _ZN14CNavInitObj_25C1Ev=0x08db8a70 _ZN14CNavInitObj_26C1Ev=0x08dbefa8 _ZN14CNavInitObj_27C1Ev=0x08dbefe0 _ZN27CGSNavAppAccessDataMember40C1Ev=0x08dbf018 _ZN27CGSNavAppAccessDataMember48C1Ev=0x08dbf050 _ZN14CNavInitObj_30C1Ev=0x08dc04ac _ZN21CGSNavPoiDataMember16C1Ev=0x08dc1ef8 _ZN16CHBSqlStringListC1Ev=0x080642b0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN19CGSNavAppAccessDataC1Ev=0x08dbf0ac _ZN6SData4C1Ev=0x08dbb388 _ZN6SData4D1Ev=0x08dbb170 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class SData2;
class CLocation;

class CHBSqlStringList {
public:
    CHBSqlStringList();
    ~CHBSqlStringList();

    char m_data0[16];
};

class SData4 {
public:
    SData4();
    ~SData4();

    CHBSqlStringList m_0;
    CHBSqlStringList m_16;
    char m_unused32[4];
    CHBString m_36;
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data0[32];
};

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_08dbe048");

    CNavLocation m_0;
    int m_32;
};

class CNavInitObj_26 {
public:
    CNavInitObj_26();
    ~CNavInitObj_26();

    char m_data0[8];
};

class CNavInitObj_25 {
public:
    CNavInitObj_25();
    ~CNavInitObj_25();

    char m_data0[8];
};

class CNavInitObj_10 {
public:
    CNavInitObj_10();
    ~CNavInitObj_10();

    char m_data0[8];
};

class CNavInitObj_27 {
public:
    CNavInitObj_27();
    ~CNavInitObj_27();

    char m_data0[8];
};

class CNavInitObj_21 {
public:
    CNavInitObj_21();
    ~CNavInitObj_21();

    char m_data0[8];
};

class CGSNavAppAccessDataMember40 {
public:
    CGSNavAppAccessDataMember40();
    ~CGSNavAppAccessDataMember40();

    char m_data0[8];
};

class CGSNavAppAccessDataMember48 {
public:
    CGSNavAppAccessDataMember48();
    ~CGSNavAppAccessDataMember48();

    char m_data0[8];
};

class CNavInitObj_20 {
public:
    CNavInitObj_20();
    ~CNavInitObj_20();

    char m_data0[8];
};

class CNavInitObj_24 {
public:
    void reset0() __asm__("FUN_08db89a0");

    char m_data0[4];
};

class CGSNavProxyReference {
public:
    void reset() __asm__("FUN_08dbf088");

    char m_data[4];
};

class CGSNavAppAccessData {
public:
    CGSNavAppAccessData();

    CNavInitObj_26 m_0;
    CNavInitObj_25 m_8;
    CNavInitObj_10 m_16;
    CNavInitObj_27 m_24;
    CNavInitObj_21 m_32;
    CGSNavAppAccessDataMember40 m_40;
    CGSNavAppAccessDataMember48 m_48;
    CNavInitObj_20 m_56;
    CNavInitObj_24 m_64;
    CGSNavProxyReference m_68;
};

class CNavInitObj_30 {
public:
    CNavInitObj_30();
    ~CNavInitObj_30();

    char m_data0[8];
};

class CNavInitObj_30_2 {
public:
    void reset03() __asm__("FUN_08dc04e4");

    char m_data[4];
};

class CGSNavFileData {
public:
    CGSNavFileData();

    CNavInitObj_30 m_0;
    CNavInitObj_20 m_8;
    CNavInitObj_25 m_16;
    CNavInitObj_26 m_24;
    CNavInitObj_27 m_32;
    CNavInitObj_24 m_40;
    CNavInitObj_24 m_44;
    CNavInitObj_30_2 m_48;
};

class CGSNavPoiDataMember16 {
public:
    CGSNavPoiDataMember16();
    ~CGSNavPoiDataMember16();

    char m_data0[8];
};

class CGSNavPoiData {
public:
    CGSNavPoiData();

    CNavInitObj_20 m_0;
    CNavInitObj_21 m_8;
    CGSNavPoiDataMember16 m_16;
    CNavInitObj_24 m_24;
    CNavInitObj_30_2 m_28;
};

class CGSNavDetailLocation {
public:
    void filter(const CLocation &location) __asm__("FUN_08dc2f58");
};

class CGSNavCurrentLDProxyReference {
public:
    SData2 *proxy() __asm__("FUN_08dc0a24");

    char m_data0[48];
};

class SData {
public:
    char m_unused0[48];
    CGSNavCurrentLDProxyReference m_48;
    int m_96;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    char m_unused0[24];
    CGSNavCurrentLDProxyReference m_24;
    char m_unused72[4];
    int m_76;
};

class CLocation {
public:
    int update(int) const __asm__("FUN_08344734");
};

SData2 *proxy2(SData *data) __asm__("FUN_08dc0a6c");
SData2 *proxy3(SData3 *object) __asm__("FUN_08dc2a90");

SData4::~SData4()
{
}

SData4::SData4()
{
}

SData5 &SData5::operator=(const SData5 &other)
{
    m_0 = other.m_0;
    m_32 = other.m_32;
    return *this;
}

CGSNavAppAccessData::CGSNavAppAccessData()
{
    m_64.reset0();
    m_68.reset();
}

CGSNavFileData::CGSNavFileData()
{
    m_40.reset0();
    m_44.reset0();
    m_48.reset03();
}

SData2 *proxy2(SData *data)
{
    SData2 *data2 = data->m_48.proxy();
    data->m_96 = data2->m_0;
    return data2;
}

CGSNavPoiData::CGSNavPoiData()
{
    m_24.reset0();
    m_28.reset03();
}

SData2 *proxy3(SData3 *object)
{
    SData2 *data = object->m_24.proxy();
    object->m_76 = data->m_0;
    return data;
}

void CGSNavDetailLocation::filter(const CLocation &location)
{
    location.update(1);
    location.update(271);
    location.update(279);
}
