/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN49CBluetoothSessionMethod210LogFuncPropUnclassifiedD1Ev=0x08ff2864 _ZTV49CBluetoothSessionMethod210LogFuncPropUnclassified=0x09974084 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN43CBluetoothSessionMethod210LogFuncPropSingleD1Ev=0x08ff6564 _ZTV43CBluetoothSessionMethod210LogFuncPropSingle=0x09974ad8 _ZN44CBluetoothSessionMethod210LogFuncPropSingle2D1Ev=0x08ff6a1c _ZTV44CBluetoothSessionMethod210LogFuncPropSingle2=0x09974bb8 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN51CBluetoothSessionMethod210LogFuncMethodUnclassifiedD1Ev=0x08ff798c _ZTV51CBluetoothSessionMethod210LogFuncMethodUnclassified=0x09974de4 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN50CBluetoothSessionMethod210LogFuncPropUnclassified2D1Ev=0x08ff8654 _ZTV50CBluetoothSessionMethod210LogFuncPropUnclassified2=0x09975010 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CBluetoothSessionMethod210LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CBluetoothSessionMethod210LogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CBluetoothSessionMethod210LogFuncPropSingle(CHBLogFuncConfig *config);
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropSingle2 : public CHBLogFuncPropSingle {
public:
    CBluetoothSessionMethod210LogFuncPropSingle2(CHBLogFuncConfig *config);
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod210LogFuncMethodUnclassified(CHBLogFuncConfig *config);
    virtual ~CBluetoothSessionMethod210LogFuncMethodUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothSessionMethod210LogFuncPropUnclassified2(CHBLogFuncConfig *config);
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified2();

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
};

CBluetoothSessionMethod210LogFuncPropUnclassified::~CBluetoothSessionMethod210LogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CBluetoothSessionMethod210LogFuncPropSingle::~CBluetoothSessionMethod210LogFuncPropSingle()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CBluetoothSessionMethod210LogFuncPropSingle2::~CBluetoothSessionMethod210LogFuncPropSingle2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CBluetoothSessionMethod210LogFuncMethodUnclassified::~CBluetoothSessionMethod210LogFuncMethodUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CBluetoothSessionMethod210LogFuncPropUnclassified2::~CBluetoothSessionMethod210LogFuncPropUnclassified2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
