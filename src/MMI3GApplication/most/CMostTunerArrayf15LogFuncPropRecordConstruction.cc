/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CMostTunerArrayf15LogFuncPropRecord=0x0954185c _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN35CMostTunerArrayf15LogFuncPropRecordD0Ev=0x084e1184 _ZdlPv=0x0807e414 _ZTV36CMostTunerArrayf15LogFuncPropRecord2=0x095428b8 _ZN36CMostTunerArrayf15LogFuncPropRecord2D0Ev=0x084e5e14 */

#pragma interface

class CMostConnection;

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

class CMostTunerArrayf15LogFuncPropRecord : public CHBLogFuncPropRecord {
public:
    virtual ~CMostTunerArrayf15LogFuncPropRecord();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    int m_432[5];
    CHBParaTag m_452;
    int m_456[5];
    CHBParaTag m_476;
};

class CMostTunerArrayf15LogFuncPropRecord2 : public CHBLogFuncPropRecord {
public:
    virtual ~CMostTunerArrayf15LogFuncPropRecord2();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    int m_432[5];
    CHBParaTag m_452;
    int m_456[5];
    CHBParaTag m_476;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CMostTunerArrayf15LogFuncPropRecord::~CMostTunerArrayf15LogFuncPropRecord()
{
    CViewContext::current()->release(m_136);
}

CMostTunerArrayf15LogFuncPropRecord2::~CMostTunerArrayf15LogFuncPropRecord2()
{
    CViewContext::current()->release(m_136);
}
