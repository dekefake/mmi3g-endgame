/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN35CAvSourceMethod103LogFuncPropSingleD1Ev=0x0904f898 _ZTV35CAvSourceMethod103LogFuncPropSingle=0x09985b38 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CAvSourceMethod103LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CAvSourceMethod103LogFuncPropSingle(CHBLogFuncConfig *config);
    virtual ~CAvSourceMethod103LogFuncPropSingle();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CAvSourceMethod103LogFuncPropSingle::~CAvSourceMethod103LogFuncPropSingle()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
