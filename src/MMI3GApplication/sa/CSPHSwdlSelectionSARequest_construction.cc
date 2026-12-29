/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CCOMByteListC1ERKS_=0x08085a24 _ZN16CPersistenceDataC1ERKS_=0x084442e8 _ZN20SAudioStringHolder26C1Ev=0x09107e8c _ZN20SAudioStringHolder27C1Ev=0x09107ea4 _ZN20SAudioStringHolder28C1Ev=0x09107ebc _ZN20SAudioStringHolder29C1Ev=0x09107ed4 _ZN20SAudioStringHolder30C1Ev=0x09107eec _ZN20SAudioStringHolder31C1Ev=0x09107f04 _ZN20SAudioStringHolder32C1Ev=0x09107f1c _ZN26CSPHSwdlSelectionSARequestC1Ev=0x0910a350 _ZN5SDataC1Ev=0x0910a2a0 _ZN6SData2C1Ev=0x0910a258 _ZN6SData3C1Ev=0x0910a2f8 _ZN6SData4C1ERKS_=0x0910b788 _ZN6SData5C1ERKS_=0x0910b7c8 _ZN6SData6C1ERKS_=0x0910b804 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SAudioStringHolder26 {
public:
    SAudioStringHolder26();
    ~SAudioStringHolder26();

    char m_data0[4];
};

class SAudioStringHolder27 {
public:
    SAudioStringHolder27();
    ~SAudioStringHolder27();

    char m_data0[28];
};

class SAudioStringHolder28 {
public:
    SAudioStringHolder28();
    ~SAudioStringHolder28();

    char m_data0[4];
};

class SAudioStringHolder29 {
public:
    SAudioStringHolder29();
    ~SAudioStringHolder29();

    char m_data0[4];
};

class SAudioStringHolder30 {
public:
    SAudioStringHolder30();
    ~SAudioStringHolder30();

    char m_data0[4];
};

class SAudioStringHolder31 {
public:
    SAudioStringHolder31();
    ~SAudioStringHolder31();

    char m_data0[4];
};

class SAudioStringHolder32 {
public:
    SAudioStringHolder32();
    ~SAudioStringHolder32();

    char m_data0[8];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[24];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[36];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data[4];
};

class CSPHSwdlSelectionSARequest {
public:
    CSPHSwdlSelectionSARequest();

    char m_unused0[20];
    SAudioStringHolder26 m_20;
    SAudioStringHolder27 m_24;
    SAudioStringHolder28 m_52;
    SAudioStringHolder29 m_56;
    SAudioStringHolder30 m_60;
    SAudioStringHolder31 m_64;
    SAudioStringHolder32 m_68;
    SData m_76;
    SData2 m_100;
    SData3 m_136;
};

class CPersistenceData {
public:
    CPersistenceData(const CPersistenceData &other);
    ~CPersistenceData();

    char m_data[4];
};

class SData4 {
public:
    SData4(const SData4 &other);

    CHBString m_0;
    CHBString m_4;
    CPersistenceData m_8;
};

class CCOMByteList {
public:
    CCOMByteList(const CCOMByteList &other);
    ~CCOMByteList();

    char m_data0[16];
};

class SData5 {
public:
    SData5(const SData5 &other);

    CHBString m_0;
    CCOMByteList m_4;
    int m_20;
    int m_24;
};

class SData6 {
public:
    SData6(const SData6 &other);

    CHBString m_0;
    CHBString m_4;
    CPersistenceData m_8;
};

CSPHSwdlSelectionSARequest::CSPHSwdlSelectionSARequest()
{
}

SData4::SData4(const SData4 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SData5::SData5(const SData5 &other)
    : m_0(other.m_0), m_4(other.m_4), m_20(other.m_20), m_24(other.m_24)
{
}

SData6::SData6(const SData6 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
