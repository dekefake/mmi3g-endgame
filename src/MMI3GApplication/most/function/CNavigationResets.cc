/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN22CNavigationPropertyc425resetEv=0x0818aaa0 _ZN22CNavigationPropertyf465resetEv=0x0818b9a4 _ZN22CNavigationPropertyfa85resetEv=0x0819b668 _ZN22CNavigationPropertyfa75resetEv=0x0819c140 _ZN22CNavigationPropertyf715resetEv=0x081a1c9c */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CNavigationPropertyc42 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyc42();
    virtual ~CNavigationPropertyc42();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
};

class CNavigationPropertyf46 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyf46();
    virtual ~CNavigationPropertyf46();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
};

class CNavigationPropertyfa8 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyfa8();
    virtual ~CNavigationPropertyfa8();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyfa7 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyfa7();
    virtual ~CNavigationPropertyfa7();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CNavigationPropertyf71 : public CHBLogFuncPropUnclassified {
public:
    CNavigationPropertyf71();
    virtual ~CNavigationPropertyf71();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CNavigationPropertyc42::reset()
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

void CNavigationPropertyf46::reset()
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
}

void CNavigationPropertyfa8::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CNavigationPropertyfa7::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CNavigationPropertyf71::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
