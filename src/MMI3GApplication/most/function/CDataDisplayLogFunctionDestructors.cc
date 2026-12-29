/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN46CDataDisplayProperty300LogFuncPropUnclassifiedD1Ev=0x092023d8 _ZTV46CDataDisplayProperty300LogFuncPropUnclassified=0x099e07c0 _ZN47CDataDisplayProperty300LogFuncPropUnclassified2D1Ev=0x0920263c _ZTV47CDataDisplayProperty300LogFuncPropUnclassified2=0x099e0830 _ZN47CDataDisplayProperty300LogFuncPropUnclassified3D1Ev=0x09203948 _ZTV47CDataDisplayProperty300LogFuncPropUnclassified3=0x099e0c20 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CDataDisplayProperty300LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty300LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified2(CHBLogFuncConfig *config);
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty300LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified3(CHBLogFuncConfig *config);
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified3();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CDataDisplayProperty300LogFuncPropUnclassified::~CDataDisplayProperty300LogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CDataDisplayProperty300LogFuncPropUnclassified2::~CDataDisplayProperty300LogFuncPropUnclassified2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CDataDisplayProperty300LogFuncPropUnclassified3::~CDataDisplayProperty300LogFuncPropUnclassified3()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
