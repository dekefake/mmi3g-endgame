/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN16CSyncFunctionFE2D1Ev=0x0904033c _ZTV16CSyncFunctionFE2=0x09981a04 _ZN16CSyncFunctionFE4D1Ev=0x09040a40 _ZTV16CSyncFunctionFE4=0x09981b2c */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CSyncFunctionFE2 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE2(CHBLogFuncConfig *config);
    virtual ~CSyncFunctionFE2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncFunctionFE4 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE4(CHBLogFuncConfig *config);
    virtual ~CSyncFunctionFE4();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CSyncFunctionFE2::~CSyncFunctionFE2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CSyncFunctionFE4::~CSyncFunctionFE4()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
