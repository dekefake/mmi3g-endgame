/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN19CCarCDEFFunction4315resetEv=0x091eb378 _ZN19CCarCDEFFunction4915resetEv=0x091ee9ec _ZN19CCarCDEFFunction5015resetEv=0x091ef0a8 _ZN19CCarCDEFFunction5035resetEv=0x091ef570 _ZN19CCarCDEFFunction5205resetEv=0x091f0d98 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CCarCDEFFunction431 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction431();
    virtual ~CCarCDEFFunction431();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaBool m_parameter8;
    CHBParaBool m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaTag m_parameter11;
};

class CCarCDEFFunction491 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction491();
    virtual ~CCarCDEFFunction491();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
};

class CCarCDEFFunction501 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction501();
    virtual ~CCarCDEFFunction501();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaBool m_parameter8;
    CHBParaBool m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaTag m_parameter11;
};

class CCarCDEFFunction503 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction503();
    virtual ~CCarCDEFFunction503();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CCarCDEFFunction520 : public CHBLogFuncPropUnclassified {
public:
    CCarCDEFFunction520();
    virtual ~CCarCDEFFunction520();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CCarCDEFFunction431::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
    m_parameter10.initialize();
    m_parameter11.initialize();
}

void CCarCDEFFunction491::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CCarCDEFFunction501::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
    m_parameter10.initialize();
    m_parameter11.initialize();
}

void CCarCDEFFunction503::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CCarCDEFFunction520::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
