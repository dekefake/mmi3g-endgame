/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV45CCarServicePropertyc0aLogFuncPropUnclassified=0x099df41c _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN45CCarServicePropertyc0aLogFuncPropUnclassifiedD0Ev=0x091f63ac _ZdlPv=0x0807e414 _ZTV28CCarServicePropertyc0aLogDev=0x099df80c _ZN22CCarServicePropertyc37D1Ev=0x091f7720 _ZN22CCarServicePropertyc34D1Ev=0x091f7530 _ZN22CCarServicePropertyc33D1Ev=0x091f7364 _ZN22CCarServicePropertyc12D1Ev=0x091f6fd8 _ZN22CCarServicePropertyc11D1Ev=0x091f6cd8 _ZN22CCarServicePropertyc10D1Ev=0x091f6a80 _ZN22CCarServicePropertyc0eD1Ev=0x091f67d4 _ZN22CCarServicePropertyc0dD1Ev=0x091f657c _ZN32CCarServicePropertyc0aLogDevDataD1Ev=0x091f6344 _ZN22CCarServicePropertyc1dD1Ev=0x091f6134 _ZN22CCarServicePropertyc0aD1Ev=0x091f5e6c _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN28CCarServicePropertyc0aLogDevD1Ev=0x091f781c _ZN28CCarServicePropertyc0aLogDevD0Ev=0x091f7900 */

#pragma interface

class CMostConnection;

class CCarServicePropertyc0a {
public:
    ~CCarServicePropertyc0a();

    int m_0;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CCarServicePropertyc37 {
public:
    ~CCarServicePropertyc37();

    int m_0;
};

class CCarServicePropertyc34 {
public:
    ~CCarServicePropertyc34();

    int m_0;
};

class CCarServicePropertyc33 {
public:
    ~CCarServicePropertyc33();

    int m_0;
};

class CCarServicePropertyc12 {
public:
    ~CCarServicePropertyc12();

    int m_0;
};

class CCarServicePropertyc11 {
public:
    ~CCarServicePropertyc11();

    int m_0;
};

class CCarServicePropertyc10 {
public:
    ~CCarServicePropertyc10();

    int m_0;
};

class CCarServicePropertyc0e {
public:
    ~CCarServicePropertyc0e();

    int m_0;
};

class CCarServicePropertyc0d {
public:
    ~CCarServicePropertyc0d();

    int m_0;
};

class CCarServicePropertyc0aLogDevData {
public:
    ~CCarServicePropertyc0aLogDevData();

    int m_0;
};

class CCarServicePropertyc1d {
public:
    ~CCarServicePropertyc1d();

    int m_0;
};

class CCarServicePropertyc0aLogDev : public CHBLogDevBase {
public:
    virtual ~CCarServicePropertyc0aLogDev();

    CCarServicePropertyc0a m_92;
    int m_96[159];
    CCarServicePropertyc1d m_732;
    int m_736[122];
    CCarServicePropertyc0aLogDevData m_1224;
    int m_1228[123];
    CCarServicePropertyc0d m_1720;
    int m_1724[117];
    CCarServicePropertyc0e m_2192;
    int m_2196[129];
    CCarServicePropertyc10 m_2712;
    int m_2716[135];
    CCarServicePropertyc11 m_3256;
    int m_3260[111];
    CCarServicePropertyc12 m_3704;
    int m_3708[182];
    CCarServicePropertyc33 m_4436;
    int m_4440[122];
    CCarServicePropertyc34 m_4928;
    int m_4932[122];
    CCarServicePropertyc37 m_5420;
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

class CCarServicePropertyc0aLogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CCarServicePropertyc0aLogFuncPropUnclassified();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CCarServicePropertyc0aLogFuncPropUnclassified::~CCarServicePropertyc0aLogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

CCarServicePropertyc0aLogDev::~CCarServicePropertyc0aLogDev()
{
}
