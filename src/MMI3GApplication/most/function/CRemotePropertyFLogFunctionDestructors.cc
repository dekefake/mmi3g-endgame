/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN18CRemotePropertyF33D1Ev=0x09215db4 _ZTV18CRemotePropertyF33=0x099e3970 _ZN18CRemotePropertyF34D1Ev=0x09216068 _ZTV18CRemotePropertyF34=0x099e39e0 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CRemotePropertyF33 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF33(CHBLogFuncConfig *config);
    virtual ~CRemotePropertyF33();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyF34 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF34(CHBLogFuncConfig *config);
    virtual ~CRemotePropertyF34();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CRemotePropertyF33::~CRemotePropertyF33()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CRemotePropertyF34::~CRemotePropertyF34()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
