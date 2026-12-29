/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN55CInfotainmentRecorderPropertyd00LogFuncPropUnclassifiedD1Ev=0x08752284 _ZTV55CInfotainmentRecorderPropertyd00LogFuncPropUnclassified=0x095e1a9c */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CInfotainmentRecorderPropertyd00LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CInfotainmentRecorderPropertyd00LogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CInfotainmentRecorderPropertyd00LogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CInfotainmentRecorderPropertyd00LogFuncPropUnclassified::~CInfotainmentRecorderPropertyd00LogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
