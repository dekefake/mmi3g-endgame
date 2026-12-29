/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN18CRemotePropertyE00D1Ev=0x0921433c _ZTV18CRemotePropertyE00=0x099e3350 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CRemotePropertyE00 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyE00(CHBLogFuncConfig *config);
    virtual ~CRemotePropertyE00();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CRemotePropertyE00::~CRemotePropertyE00()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
