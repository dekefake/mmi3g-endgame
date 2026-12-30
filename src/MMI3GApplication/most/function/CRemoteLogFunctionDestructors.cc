/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN18CRemoteProperty200D1Ev=0x09211f4c _ZTV18CRemoteProperty200=0x099e2b9c _ZN18CRemoteProperty461D1Ev=0x09212e30 _ZTV18CRemoteProperty461=0x099e2f18 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CRemoteProperty200 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty200(CHBLogFuncConfig *config);
    virtual ~CRemoteProperty200();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemoteProperty461 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty461(CHBLogFuncConfig *config);
    virtual ~CRemoteProperty461();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CRemoteProperty200::~CRemoteProperty200()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CRemoteProperty461::~CRemoteProperty461()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
