/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CPanel345resetEv=0x0875d944 _ZN8CPanel3412resetSessionEP16CHBMethodSession=0x0875d9f0 _ZN11CPhoneView95resetEv=0x0875ed94 _ZN11CPhoneView912resetSessionEP16CHBMethodSession=0x0875ee38 _ZN8CPanel355resetEv=0x0875f144 _ZN8CPanel3512resetSessionEP16CHBMethodSession=0x0875f204 _ZN8CPanel365resetEv=0x0875f558 _ZN8CPanel3612resetSessionEP16CHBMethodSession=0x0875f610 _ZN12CPhoneView125resetEv=0x0875f8fc _ZN12CPhoneView1212resetSessionEP16CHBMethodSession=0x0875f994 _ZN8CPanel325resetEv=0x087603f4 _ZN8CPanel3212resetSessionEP16CHBMethodSession=0x087604c8 _ZN8CPanel335resetEv=0x08760900 _ZN8CPanel3312resetSessionEP16CHBMethodSession=0x087609d4 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"
#include "CHBParaBool.h"

class CPanel34 : public CHBFunctionMethodUnclassified {
public:
    CPanel34();
    virtual ~CPanel34();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaTag m_parameter4;
};

class CPhoneView9 : public CHBFunctionMethodUnclassified {
public:
    CPhoneView9();
    virtual ~CPhoneView9();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CPanel35 : public CHBFunctionMethodUnclassified {
public:
    CPanel35();
    virtual ~CPanel35();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CPanel36 : public CHBFunctionMethodUnclassified {
public:
    CPanel36();
    virtual ~CPanel36();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CPhoneView12 : public CHBFunctionMethodUnclassified {
public:
    CPhoneView12();
    virtual ~CPhoneView12();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CPanel32 : public CHBFunctionMethodUnclassified {
public:
    CPanel32();
    virtual ~CPanel32();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CPanel33 : public CHBFunctionMethodUnclassified {
public:
    CPanel33();
    virtual ~CPanel33();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

void CPanel34::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CPanel34::resetSession(CHBMethodSession *session)
{
}

void CPhoneView9::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CPhoneView9::resetSession(CHBMethodSession *session)
{
}

void CPanel35::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

void CPanel35::resetSession(CHBMethodSession *session)
{
}

void CPanel36::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CPanel36::resetSession(CHBMethodSession *session)
{
}

void CPhoneView12::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CPhoneView12::resetSession(CHBMethodSession *session)
{
}

void CPanel32::reset()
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
}

void CPanel32::resetSession(CHBMethodSession *session)
{
}

void CPanel33::reset()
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
}

void CPanel33::resetSession(CHBMethodSession *session)
{
}
