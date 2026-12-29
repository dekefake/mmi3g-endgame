/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionPropSingle.h"
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaTag.h"

class CNavigationView4 : public CHBFunctionPropSingle {
public:
    CNavigationView4();
    virtual ~CNavigationView4();
    virtual void reset() __asm__("FUN_087560f4");

    CHBParaTag m_parameter1;
};

class CNavigationView12 : public CHBFunctionPropUnclassified {
public:
    CNavigationView12();
    virtual ~CNavigationView12();
    virtual void reset() __asm__("FUN_087571c8");

    CHBParaTag m_parameter1;
};

class CNavigationView13 : public CHBFunctionPropUnclassified {
public:
    CNavigationView13();
    virtual ~CNavigationView13();
    virtual void reset() __asm__("FUN_08757334");

    CHBParaTag m_parameter1;
};

class CNavigationView14 : public CHBFunctionPropUnclassified {
public:
    CNavigationView14();
    virtual ~CNavigationView14();
    virtual void reset() __asm__("FUN_087574ac");

    CHBParaTag m_parameter1;
};

void CNavigationView4::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_196 = 0;
}

void CNavigationView12::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_196 = 0;
}

void CNavigationView13::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_196 = 0;
}

void CNavigationView14::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_196 = 0;
}
