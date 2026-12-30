/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN17CHBLogFuncVersionD1Ev=0x08c7d9d8 _ZTV17CHBLogFuncVersion=0x09808458 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CHBLogFuncVersion : public CHBLogFuncPropUnclassified {
public:
    CHBLogFuncVersion(CHBLogFuncConfig *config);
    virtual ~CHBLogFuncVersion();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CHBLogFuncVersion::~CHBLogFuncVersion()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
