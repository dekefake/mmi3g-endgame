/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN22CNavigationPropertyfa8D1Ev=0x0819b590 _ZTV22CNavigationPropertyfa8=0x09406d2c _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN22CNavigationPropertyfa7D1Ev=0x0819c068 _ZTV22CNavigationPropertyfa7=0x09406ee8 _ZN22CNavigationPropertyf71D1Ev=0x081a1bc4 _ZTV22CNavigationPropertyf71=0x09407e4c */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CNavigationPropertyfa8 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyfa8(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyfa8();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyfa7 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyfa7(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyfa7();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyf71 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyf71(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf71();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CNavigationPropertyfa8::~CNavigationPropertyfa8()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CNavigationPropertyfa7::~CNavigationPropertyfa7()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CNavigationPropertyf71::~CNavigationPropertyf71()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
