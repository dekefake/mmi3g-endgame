/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV18CCarBAPFunction409=0x099dc2f0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN18CCarBAPFunction409D0Ev=0x091d69b4 _ZdlPv=0x0807e414 _ZTV18CCarBAPFunction41d=0x099dc958 _ZN18CCarBAPFunction41dD0Ev=0x091dab38 _ZTV18CCarBAPFunction443=0x099dca38 _ZN18CCarBAPFunction443D0Ev=0x091db300 _ZTV18CCarBAPFunction430=0x099dd1f0 _ZN18CCarBAPFunction430D0Ev=0x091e0208 */

#pragma interface

#include "CHBParaTag.h"

class CMostConnection;

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

    int m_4[33];
};

class CHBParaStream {
public:
    ~CHBParaStream();

    int m_0;
};

class CCarBAPFunction409 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction409();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    CHBParaTag m_520;
    CHBParaTag m_544;
    CHBParaTag m_568;
    CHBParaTag m_592;
    CHBParaTag m_616;
    CHBParaTag m_640;
    CHBParaTag m_664;
    CHBParaTag m_688;
    CHBParaTag m_712;
    CHBParaTag m_736;
    CHBParaTag m_760;
    CHBParaTag m_784;
    CHBParaTag m_808;
    CHBParaTag m_832;
    CHBParaTag m_856;
    CHBParaTag m_880;
    CHBParaTag m_904;
    CHBParaTag m_928;
    CHBParaTag m_952;
    CHBParaTag m_976;
    CHBParaTag m_1000;
    CHBParaTag m_1024;
    CHBParaTag m_1048;
    CHBParaTag m_1072;
    CHBParaTag m_1096;
};

class CCarBAPFunction41d : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction41d();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    CHBParaTag m_520;
    CHBParaTag m_544;
    CHBParaTag m_568;
    CHBParaTag m_592;
    CHBParaTag m_616;
    CHBParaTag m_640;
    CHBParaTag m_664;
    CHBParaTag m_688;
    CHBParaTag m_712;
};

class CCarBAPFunction430 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction430();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    CHBParaTag m_520;
    CHBParaTag m_544;
    CHBParaTag m_568;
    CHBParaTag m_592;
    CHBParaTag m_616;
    CHBParaTag m_640;
    CHBParaTag m_664;
    CHBParaTag m_688;
    CHBParaTag m_712;
};

class CCarBAPFunction443 : public CHBLogFuncPropRecord {
public:
    virtual ~CCarBAPFunction443();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaStream m_428;
    int m_432[16];
    CHBParaTag m_496;
    CHBParaTag m_520;
    CHBParaTag m_544;
    CHBParaTag m_568;
    CHBParaTag m_592;
    CHBParaTag m_616;
    CHBParaTag m_640;
    CHBParaTag m_664;
    CHBParaTag m_688;
    CHBParaTag m_712;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CCarBAPFunction409::~CCarBAPFunction409()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction41d::~CCarBAPFunction41d()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction443::~CCarBAPFunction443()
{
    CViewContext::current()->release(m_136);
}

CCarBAPFunction430::~CCarBAPFunction430()
{
    CViewContext::current()->release(m_136);
}
