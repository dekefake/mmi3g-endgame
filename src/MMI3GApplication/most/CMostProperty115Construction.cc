/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV16CMostProperty115=0x09545a58 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN16CMostProperty115D0Ev=0x084fe61c _ZdlPv=0x0807e414 _ZTV16CMostProperty490=0x09546d90 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN16CMostProperty490D0Ev=0x0850336c _ZTV16CMostProperty510=0x095472d0 _ZN16CMostProperty510D0Ev=0x08504ff8 _ZTV16CMostPropertyc50=0x095483b4 _ZN16CMostPropertyc50D0Ev=0x085090e0 _ZTV33CMostProperty424LogFuncPropArray6=0x09547fec _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN19CHBLogFuncPropArrayD2Ev=0x08c628dc _ZN33CMostProperty424LogFuncPropArray6D0Ev=0x0850a1dc _ZTV33CMostProperty424LogFuncPropArray3=0x09545f70 _ZN33CMostProperty424LogFuncPropArray3D1Ev=0x0850a418 _ZN33CMostProperty424LogFuncPropArray3D0Ev=0x0850a364 _ZTV33CMostProperty424LogFuncPropArray2=0x09545b5c _ZN33CMostProperty424LogFuncPropArray2D1Ev=0x0850a5c8 _ZN33CMostProperty424LogFuncPropArray2D0Ev=0x0850a4c4 _ZTV32CMostProperty424LogFuncPropArray=0x09545770 _ZN32CMostProperty424LogFuncPropArrayD1Ev=0x0850a7c8 _ZN32CMostProperty424LogFuncPropArrayD0Ev=0x0850a6c4 _ZTV33CMostProperty424LogFuncPropArray5=0x09547b24 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN33CMostProperty424LogFuncPropArray5D1Ev=0x0850a978 _ZN33CMostProperty424LogFuncPropArray5D0Ev=0x0850a8c4 _ZTV33CMostProperty424LogFuncPropArray4=0x09546cb0 _ZN33CMostProperty424LogFuncPropArray4D1Ev=0x0850aab0 _ZN33CMostProperty424LogFuncPropArray4D0Ev=0x0850aa24 */

#pragma interface

#include "CHBParaTag.h"

class CMostConnection;

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CHBLogFuncPropArray {
public:
    virtual ~CHBLogFuncPropArray();

    int m_4[33];
};

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

    int m_4[33];
};

class CHBParaBool {
public:
    ~CHBParaBool();

    int m_0;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CMostProperty115 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CMostProperty115();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    CHBParaTag m_456;
    CHBParaTag m_480;
};

class CMostProperty424LogFuncPropArray : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    CHBParaTag m_464;
    CHBParaTag m_488;
    CHBParaTag m_512;
    CHBParaTag m_536;
    CHBParaTag m_560;
    CHBParaTag m_584;
    CHBParaTag m_608;
    CHBParaTag m_632;
    CHBParaTag m_656;
    CHBParaTag m_680;
    CHBParaTag m_704;
    CHBParaTag m_728;
    CHBParaTag m_752;
    CHBParaTag m_776;
    CHBParaTag m_800;
    CHBRecordColumn m_824;
};

class CMostProperty424LogFuncPropArray2 : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray2();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    CHBParaTag m_464;
    CHBParaTag m_488;
    CHBParaTag m_512;
    CHBParaTag m_536;
    CHBParaTag m_560;
    CHBParaTag m_584;
    CHBParaTag m_608;
    CHBParaTag m_632;
    CHBParaTag m_656;
    CHBParaTag m_680;
    CHBParaTag m_704;
    CHBParaTag m_728;
    CHBParaTag m_752;
    CHBParaTag m_776;
    CHBParaTag m_800;
    CHBRecordColumn m_824;
};

class CMostProperty424LogFuncPropArray3 : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray3();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    CHBParaTag m_464;
    CHBParaTag m_488;
    CHBParaTag m_512;
    CHBParaTag m_536;
    CHBParaTag m_560;
    CHBParaTag m_584;
    CHBParaTag m_608;
    CHBRecordColumn m_632;
};

class CMostProperty424LogFuncPropArray4 : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray4();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaBool m_440;
    int m_444[4];
    CHBParaBool m_460;
    int m_464[4];
    CHBParaBool m_480;
    int m_484[4];
    CHBParaBool m_500;
    int m_504[4];
    CHBRecordColumn m_520;
};

class CMostProperty424LogFuncPropArray5 : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray5();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaBool m_440;
    int m_444[4];
    CHBParaBool m_460;
    int m_464[4];
    CHBParaBool m_480;
    int m_484[4];
    CHBParaBool m_500;
    int m_504[4];
    CHBParaBool m_520;
    int m_524[4];
    CHBParaBool m_540;
    int m_544[4];
    CHBParaBool m_560;
    int m_564[4];
    CHBParaBool m_580;
    int m_584[4];
    CHBRecordColumn m_600;
};

class CMostProperty424LogFuncPropArray6 : public CHBLogFuncPropArray {
public:
    virtual ~CMostProperty424LogFuncPropArray6();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    CHBParaTag m_464;
    CHBParaTag m_488;
    CHBParaTag m_512;
    CHBParaTag m_536;
    CHBParaTag m_560;
    CHBParaTag m_584;
    CHBParaTag m_608;
    CHBParaTag m_632;
    CHBParaTag m_656;
    CHBRecordColumn m_680;
};

class CMostProperty490 : public CHBLogFuncPropRecord {
public:
    virtual ~CMostProperty490();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    CHBParaTag m_452;
    CHBParaTag m_476;
};

class CMostProperty510 : public CHBLogFuncPropRecord {
public:
    virtual ~CMostProperty510();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    CHBParaTag m_452;
    CHBParaTag m_476;
};

class CMostPropertyc50 : public CHBLogFuncPropRecord {
public:
    virtual ~CMostPropertyc50();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    CHBParaTag m_452;
    CHBParaTag m_476;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CMostProperty115::~CMostProperty115()
{
    CViewContext::current()->release(m_136);
}

CMostProperty490::~CMostProperty490()
{
    CViewContext::current()->release(m_136);
}

CMostProperty510::~CMostProperty510()
{
    CViewContext::current()->release(m_136);
}

CMostPropertyc50::~CMostPropertyc50()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray6::~CMostProperty424LogFuncPropArray6()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray3::~CMostProperty424LogFuncPropArray3()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray2::~CMostProperty424LogFuncPropArray2()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray::~CMostProperty424LogFuncPropArray()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray5::~CMostProperty424LogFuncPropArray5()
{
    CViewContext::current()->release(m_136);
}

CMostProperty424LogFuncPropArray4::~CMostProperty424LogFuncPropArray4()
{
    CViewContext::current()->release(m_136);
}
