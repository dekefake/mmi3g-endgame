/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CNavigationView65resetEv=0x087564f0 _ZN16CNavigationView85resetEv=0x0875693c _ZN16CNavigationView95resetEv=0x08756b30 _ZN17CNavigationView155resetEv=0x08757658 _ZN17CNavigationView165resetEv=0x08757844 _ZN17CNavigationView175resetEv=0x08757b50 _ZN17CNavigationView185resetEv=0x087584e0 _ZN17CNavigationView195resetEv=0x08758410 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBFunctionPropArray.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParameterPointerList.h"

class CNavigationView15 : public CHBFunctionPropUnclassified {
public:
    CNavigationView15();
    virtual ~CNavigationView15();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavigationView16 : public CHBFunctionPropUnclassified {
public:
    CNavigationView16();
    virtual ~CNavigationView16();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavigationView17 : public CHBFunctionPropUnclassified {
public:
    CNavigationView17();
    virtual ~CNavigationView17();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CNavigationView18 : public CHBFunctionPropArray {
public:
    CNavigationView18();
    virtual ~CNavigationView18();
    virtual void reset();

private:
    int m_348[60];
    CHBParameterPointerList m_values;
};

class CNavigationView19 : public CHBFunctionPropArray {
public:
    CNavigationView19();
    virtual ~CNavigationView19();
    virtual void reset();

private:
    int m_348[60];
    CHBParameterPointerList m_values;
};

class CNavigationView6 : public CHBFunctionPropUnclassified {
public:
    CNavigationView6();
    virtual ~CNavigationView6();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavigationView8 : public CHBFunctionPropUnclassified {
public:
    CNavigationView8();
    virtual ~CNavigationView8();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaStream m_parameter5;
    CHBParaTag m_parameter6;
};

class CNavigationView9 : public CHBFunctionPropUnclassified {
public:
    CNavigationView9();
    virtual ~CNavigationView9();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CNavigationView15::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavigationView16::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavigationView17::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CNavigationView18::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CNavigationView19::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CNavigationView6::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavigationView8::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CNavigationView9::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}
