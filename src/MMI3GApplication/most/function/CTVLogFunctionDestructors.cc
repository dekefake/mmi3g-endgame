/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN19CTVKeyPressFunctionD1Ev=0x09023ca0 _ZTV19CTVKeyPressFunction=0x0997bee4 _ZN18CTVDDATurnFunctionD1Ev=0x090240fc _ZTV18CTVDDATurnFunction=0x0997bfc4 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CTVKeyPressFunction : public CHBLogFuncPropUnclassified {
public:
    CTVKeyPressFunction(CHBLogFuncConfig *config);
    virtual ~CTVKeyPressFunction();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CTVDDATurnFunction : public CHBLogFuncPropUnclassified {
public:
    CTVDDATurnFunction(CHBLogFuncConfig *config);
    virtual ~CTVDDATurnFunction();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CTVKeyPressFunction::~CTVKeyPressFunction()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CTVDDATurnFunction::~CTVDDATurnFunction()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
