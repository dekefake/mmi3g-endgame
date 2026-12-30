/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN44CMediaPlayerMethod111LogFuncPropUnclassifiedD1Ev=0x09204e40 _ZTV44CMediaPlayerMethod111LogFuncPropUnclassified=0x099e0e68 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified2D1Ev=0x09205230 _ZTV45CMediaPlayerMethod111LogFuncPropUnclassified2=0x099e0f48 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN38CMediaPlayerMethod111LogFuncPropSingleD1Ev=0x0920565c _ZTV38CMediaPlayerMethod111LogFuncPropSingle=0x099e1028 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified3D1Ev=0x09205e2c _ZTV45CMediaPlayerMethod111LogFuncPropUnclassified3=0x099e1178 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CMediaPlayerMethod111LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified2(CHBLogFuncConfig *config);
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CMediaPlayerMethod111LogFuncPropSingle(CHBLogFuncConfig *config);
    virtual ~CMediaPlayerMethod111LogFuncPropSingle();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified3(CHBLogFuncConfig *config);
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified3();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CMediaPlayerMethod111LogFuncPropUnclassified::~CMediaPlayerMethod111LogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CMediaPlayerMethod111LogFuncPropUnclassified2::~CMediaPlayerMethod111LogFuncPropUnclassified2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CMediaPlayerMethod111LogFuncPropSingle::~CMediaPlayerMethod111LogFuncPropSingle()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CMediaPlayerMethod111LogFuncPropUnclassified3::~CMediaPlayerMethod111LogFuncPropUnclassified3()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
