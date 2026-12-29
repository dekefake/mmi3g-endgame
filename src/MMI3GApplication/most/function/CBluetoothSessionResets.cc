/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN49CBluetoothSessionMethod210LogFuncPropUnclassified5resetEv=0x08ff293c _ZN43CBluetoothSessionMethod210LogFuncPropSingle5resetEv=0x08ff663c _ZN44CBluetoothSessionMethod210LogFuncPropSingle25resetEv=0x08ff6af4 _ZN51CBluetoothSessionMethod210LogFuncMethodUnclassified5resetEv=0x08ff7a64 _ZN50CBluetoothSessionMethod210LogFuncPropUnclassified25resetEv=0x08ff872c */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CBluetoothSessionMethod210LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CBluetoothSessionMethod210LogFuncPropUnclassified();
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CBluetoothSessionMethod210LogFuncPropSingle();
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropSingle2 : public CHBLogFuncPropSingle {
public:
    CBluetoothSessionMethod210LogFuncPropSingle2();
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod210LogFuncMethodUnclassified();
    virtual ~CBluetoothSessionMethod210LogFuncMethodUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothSessionMethod210LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothSessionMethod210LogFuncPropUnclassified2();
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified2();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
};

void CBluetoothSessionMethod210LogFuncPropUnclassified::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CBluetoothSessionMethod210LogFuncPropSingle::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CBluetoothSessionMethod210LogFuncPropSingle2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CBluetoothSessionMethod210LogFuncMethodUnclassified::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CBluetoothSessionMethod210LogFuncPropUnclassified2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
