/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CNavigationView15resetEv=0x08755928 _ZN16CNavigationView112resetSessionEP16CHBMethodSession=0x087559cc _ZN10CPanelView5resetEv=0x08755bf4 _ZN10CPanelView12resetSessionEP16CHBMethodSession=0x08755c7c _ZN17CNavigationView115resetEv=0x08756fbc _ZN17CNavigationView1112resetSessionEP16CHBMethodSession=0x08757074 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CNavigationView1 : public CHBFunctionMethodUnclassified {
public:
    CNavigationView1();
    virtual ~CNavigationView1();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CPanelView : public CHBFunctionMethodUnclassified {
public:
    CPanelView();
    virtual ~CPanelView();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavigationView11 : public CHBFunctionMethodUnclassified {
public:
    CNavigationView11();
    virtual ~CNavigationView11();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CNavigationView1::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CNavigationView1::resetSession(CHBMethodSession *session)
{
}

void CPanelView::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CPanelView::resetSession(CHBMethodSession *session)
{
}

void CNavigationView11::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CNavigationView11::resetSession(CHBMethodSession *session)
{
}
