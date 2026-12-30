/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN19CCarCDEFFunction491D1Ev=0x091ee914 _ZTV19CCarCDEFFunction491=0x099de810 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN19CCarCDEFFunction503D1Ev=0x091ef498 _ZTV19CCarCDEFFunction503=0x099de9d0 _ZN19CCarCDEFFunction520D1Ev=0x091f0cc0 _ZTV19CCarCDEFFunction520=0x099ded28 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CCarCDEFFunction491 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction491(CHBLogFuncConfig *config);
    virtual ~CCarCDEFFunction491();

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
};

class CCarCDEFFunction503 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction503(CHBLogFuncConfig *config);
    virtual ~CCarCDEFFunction503();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CCarCDEFFunction520 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction520(CHBLogFuncConfig *config);
    virtual ~CCarCDEFFunction520();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CCarCDEFFunction491::~CCarCDEFFunction491()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CCarCDEFFunction503::~CCarCDEFFunction503()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CCarCDEFFunction520::~CCarCDEFFunction520()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
