/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CDialog25resetEv=0x0875dd6c _ZN8CDialog35resetEv=0x0875e320 _ZN8CDialog45resetEv=0x0875e684 _ZN9CDialog165resetEv=0x0875fc98 _ZN9CDialog485resetEv=0x08760f20 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"

class CDialog16 : public CHBFunctionPropUnclassified {
public:
    CDialog16();
    virtual ~CDialog16();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CDialog2 : public CHBFunctionPropUnclassified {
public:
    CDialog2();
    virtual ~CDialog2();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaString m_parameter8;
    CHBParaTag m_parameter9;
};

class CDialog3 : public CHBFunctionPropUnclassified {
public:
    CDialog3();
    virtual ~CDialog3();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CDialog4 : public CHBFunctionPropUnclassified {
public:
    CDialog4();
    virtual ~CDialog4();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CDialog48 : public CHBFunctionPropUnclassified {
public:
    CDialog48();
    virtual ~CDialog48();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CDialog16::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_196 = 0;
}

void CDialog2::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
    m_196 = 0;
}

void CDialog3::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CDialog4::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CDialog48::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}
