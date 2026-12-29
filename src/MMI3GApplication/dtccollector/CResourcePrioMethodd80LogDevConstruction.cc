/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV45CResourcePrioMethodd80LogFuncPropUnclassified=0x09554104 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN45CResourcePrioMethodd80LogFuncPropUnclassifiedD0Ev=0x0853e478 _ZdlPv=0x0807e414 _ZTV28CResourcePrioMethodd80LogDev=0x0955429c _ZN22CResourcePrioMethodd85D1Ev=0x0853e90c _ZN22CResourcePrioMethodd84D1Ev=0x0853e634 _ZN32CResourcePrioMethodd80LogDevDataD1Ev=0x0853e410 _ZN22CResourcePrioMethodd81D1Ev=0x0853e114 _ZN22CResourcePrioMethodd80D1Ev=0x0853ddcc _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN28CResourcePrioMethodd80LogDevD1Ev=0x0853eac0 _ZN28CResourcePrioMethodd80LogDevD0Ev=0x0853eb38 */

#pragma interface

class CMostConnection;

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CResourcePrioMethodd80 {
public:
    ~CResourcePrioMethodd80();

    int m_0;
};

class CResourcePrioMethodd85 {
public:
    ~CResourcePrioMethodd85();

    int m_0;
};

class CResourcePrioMethodd84 {
public:
    ~CResourcePrioMethodd84();

    int m_0;
};

class CResourcePrioMethodd80LogDevData {
public:
    ~CResourcePrioMethodd80LogDevData();

    int m_0;
};

class CResourcePrioMethodd81 {
public:
    ~CResourcePrioMethodd81();

    int m_0;
};

class CResourcePrioMethodd80LogDev : public CHBLogDevBase {
public:
    virtual ~CResourcePrioMethodd80LogDev();

    CResourcePrioMethodd80 m_92;
    int m_96[147];
    CResourcePrioMethodd81 m_684;
    int m_688[118];
    CResourcePrioMethodd80LogDevData m_1160;
    int m_1164[123];
    CResourcePrioMethodd84 m_1656;
    int m_1660[113];
    CResourcePrioMethodd85 m_2112;
};

class CResourcePrioMethodd80LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CResourcePrioMethodd80LogFuncPropUnclassified();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CResourcePrioMethodd80LogFuncPropUnclassified::~CResourcePrioMethodd80LogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

CResourcePrioMethodd80LogDev::~CResourcePrioMethodd80LogDev()
{
}
