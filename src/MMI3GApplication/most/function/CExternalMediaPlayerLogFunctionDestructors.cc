/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN48CExternalMediaPlayerProperty104LogFuncPropRecordD1Ev=0x0874e050 _ZTV48CExternalMediaPlayerProperty104LogFuncPropRecord=0x095e1204 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle2D1Ev=0x0874e4dc _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle2=0x095e12e4 _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle3D1Ev=0x0874e6ec _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle3=0x095e143c _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle4D1Ev=0x0874e908 _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle4=0x095e14ac _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle5D1Ev=0x0874eb30 _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle5=0x095e151c _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle6D1Ev=0x0874ed4c _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle6=0x095e158c _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle7D1Ev=0x0874ef74 _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle7=0x095e15fc _ZN49CExternalMediaPlayerProperty104LogFuncPropSingle8D1Ev=0x0874f464 _ZTV49CExternalMediaPlayerProperty104LogFuncPropSingle8=0x095e16dc */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CExternalMediaPlayerProperty104LogFuncPropRecord : public CHBLogFuncPropRecord {
public:
    CExternalMediaPlayerProperty104LogFuncPropRecord(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropRecord();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle2 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle2(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle3 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle3(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle3();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle4 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle4(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle4();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle5 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle5(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle5();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle6 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle6(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle6();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle7 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle7(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle7();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CExternalMediaPlayerProperty104LogFuncPropSingle8 : public CHBLogFuncPropSingle {
public:
    CExternalMediaPlayerProperty104LogFuncPropSingle8(CHBLogFuncConfig *config);
    virtual ~CExternalMediaPlayerProperty104LogFuncPropSingle8();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CExternalMediaPlayerProperty104LogFuncPropRecord::~CExternalMediaPlayerProperty104LogFuncPropRecord()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle2::~CExternalMediaPlayerProperty104LogFuncPropSingle2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle3::~CExternalMediaPlayerProperty104LogFuncPropSingle3()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle4::~CExternalMediaPlayerProperty104LogFuncPropSingle4()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle5::~CExternalMediaPlayerProperty104LogFuncPropSingle5()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle6::~CExternalMediaPlayerProperty104LogFuncPropSingle6()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle7::~CExternalMediaPlayerProperty104LogFuncPropSingle7()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CExternalMediaPlayerProperty104LogFuncPropSingle8::~CExternalMediaPlayerProperty104LogFuncPropSingle8()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
