/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSDARSTunerRecordf02=0x099e1790 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN20CSDARSTunerRecordf02D0Ev=0x09208908 _ZdlPv=0x0807e414 _ZTV45CSDARSTunerRecordf12LogFuncMethodUnclassified=0x099e19c4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN45CSDARSTunerRecordf12LogFuncMethodUnclassifiedD0Ev=0x092094bc _ZTV26CSDARSTunerRecordf12LogDev=0x099e1cd0 _ZN20CSDARSTunerMethodfa3D1Ev=0x0920a2dc _ZN22CSDARSTunerPropertyfa2D1Ev=0x0920a010 _ZN22CSDARSTunerPropertyfa1D1Ev=0x09209df8 _ZN20CSDARSTunerMethodfa0D1Ev=0x09209af0 _ZN20CSDARSTunerRecordf51D1Ev=0x092097f8 _ZN30CSDARSTunerRecordf12LogDevDataD1Ev=0x09209454 _ZN18CSDARSTunerTextf20D1Ev=0x09209244 _ZN20CSDARSTunerRecordf15D1Ev=0x09208f94 _ZN20CSDARSTunerRecordf12D1Ev=0x09208ba0 _ZN19CSDARSTunerArrayf11D1Ev=0x0920ac18 _ZN31CSDARSTunerRecordf12LogDevData2D1Ev=0x092088a0 _ZN31CSDARSTunerRecordf12LogDevData3D1Ev=0x0920af20 _ZN31CSDARSTunerRecordf12LogDevData4D1Ev=0x09208674 _ZN22CSDARSTunerProperty215D1Ev=0x092084b0 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN26CSDARSTunerRecordf12LogDevD1Ev=0x0920b15c _ZN26CSDARSTunerRecordf12LogDevD0Ev=0x0920b03c */

#pragma interface

class CMostConnection;

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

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

class CSDARSTunerArrayf11 {
public:
    ~CSDARSTunerArrayf11();

    int m_0;
};

class CSDARSTunerMethodfa0 {
public:
    ~CSDARSTunerMethodfa0();

    int m_0;
};

class CSDARSTunerMethodfa3 {
public:
    ~CSDARSTunerMethodfa3();

    int m_0;
};

class CSDARSTunerProperty215 {
public:
    ~CSDARSTunerProperty215();

    int m_0;
};

class CSDARSTunerPropertyfa1 {
public:
    ~CSDARSTunerPropertyfa1();

    int m_0;
};

class CSDARSTunerPropertyfa2 {
public:
    ~CSDARSTunerPropertyfa2();

    int m_0;
};

class CSDARSTunerRecordf02 : public CHBLogFuncPropRecord {
public:
    virtual ~CSDARSTunerRecordf02();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    int m_432[5];
    CHBParaTag m_452;
    int m_456[5];
    CHBParaTag m_476;
};

class CSDARSTunerRecordf12 {
public:
    ~CSDARSTunerRecordf12();

    int m_0;
};

class CSDARSTunerRecordf51 {
public:
    ~CSDARSTunerRecordf51();

    int m_0;
};

class CSDARSTunerRecordf12LogDevData {
public:
    ~CSDARSTunerRecordf12LogDevData();

    int m_0;
};

class CSDARSTunerTextf20 {
public:
    ~CSDARSTunerTextf20();

    int m_0;
};

class CSDARSTunerRecordf15 {
public:
    ~CSDARSTunerRecordf15();

    int m_0;
};

class CSDARSTunerRecordf12LogDevData2 {
public:
    ~CSDARSTunerRecordf12LogDevData2();

    int m_0;
};

class CSDARSTunerRecordf12LogDevData3 {
public:
    ~CSDARSTunerRecordf12LogDevData3();

    int m_0;
};

class CSDARSTunerRecordf12LogDevData4 {
public:
    ~CSDARSTunerRecordf12LogDevData4();

    int m_0;
};

class CSDARSTunerRecordf12LogDev : public CHBLogDevBase {
public:
    virtual ~CSDARSTunerRecordf12LogDev();

    CSDARSTunerProperty215 m_92;
    int m_96[111];
    CSDARSTunerRecordf12LogDevData4 m_540;
    int m_544[117];
    CSDARSTunerRecordf12LogDevData3 m_1012;
    int m_1016[121];
    CSDARSTunerRecordf12LogDevData2 m_1500;
    int m_1504[124];
    CSDARSTunerArrayf11 m_2000;
    int m_2004[133];
    CSDARSTunerRecordf12 m_2536;
    int m_2540[154];
    CSDARSTunerRecordf15 m_3156;
    int m_3160[196];
    CSDARSTunerTextf20 m_3944;
    int m_3948[117];
    CSDARSTunerRecordf12LogDevData m_4416;
    int m_4420[125];
    CSDARSTunerRecordf51 m_4920;
    int m_4924[154];
    CSDARSTunerMethodfa0 m_5540;
    int m_5544[131];
    CSDARSTunerPropertyfa1 m_6068;
    int m_6072[117];
    CSDARSTunerPropertyfa2 m_6540;
    int m_6544[117];
    CSDARSTunerMethodfa3 m_7012;
};

class CSDARSTunerRecordf12LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CSDARSTunerRecordf12LogFuncMethodUnclassified();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CSDARSTunerRecordf02::~CSDARSTunerRecordf02()
{
    CViewContext::current()->release(m_136);
}

CSDARSTunerRecordf12LogFuncMethodUnclassified::~CSDARSTunerRecordf12LogFuncMethodUnclassified()
{
    CViewContext::current()->release(m_136);
}

CSDARSTunerRecordf12LogDev::~CSDARSTunerRecordf12LogDev()
{
}
