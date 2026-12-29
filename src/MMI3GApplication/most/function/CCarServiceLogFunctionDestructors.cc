/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN45CCarServicePropertyc0aLogFuncPropUnclassifiedD1Ev=0x091f6344 _ZTV45CCarServicePropertyc0aLogFuncPropUnclassified=0x099df41c */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CCarServicePropertyc0aLogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0aLogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CCarServicePropertyc0aLogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CCarServicePropertyc0aLogFuncPropUnclassified::~CCarServicePropertyc0aLogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
