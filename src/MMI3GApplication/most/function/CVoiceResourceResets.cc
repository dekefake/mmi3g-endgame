/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CVoiceResource5resetEv=0x0875932c _ZN14CVoiceResource12resetSessionEP16CHBMethodSession=0x087593a0 _ZN19CNavigationResource5resetEv=0x087594e0 _ZN19CNavigationResource12resetSessionEP16CHBMethodSession=0x08759554 _ZN9CSrmView45resetEv=0x087596e4 _ZN9CSrmView412resetSessionEP16CHBMethodSession=0x0875976c _ZN11CPanel1122x5resetEv=0x0875a104 _ZN11CPanel1122x12resetSessionEP16CHBMethodSession=0x0875a1bc _ZN16CBrowserResource5resetEv=0x0875a474 _ZN16CBrowserResource12resetSessionEP16CHBMethodSession=0x0875a4e8 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CVoiceResource : public CHBFunctionMethodUnclassified {
public:
    CVoiceResource();
    virtual ~CVoiceResource();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);
};

class CNavigationResource : public CHBFunctionMethodUnclassified {
public:
    CNavigationResource();
    virtual ~CNavigationResource();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);
};

class CSrmView4 : public CHBFunctionMethodUnclassified {
public:
    CSrmView4();
    virtual ~CSrmView4();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CPanel1122x : public CHBFunctionMethodUnclassified {
public:
    CPanel1122x();
    virtual ~CPanel1122x();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CBrowserResource : public CHBFunctionMethodUnclassified {
public:
    CBrowserResource();
    virtual ~CBrowserResource();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);
};

void CVoiceResource::reset()
{
    vf2c();
}

void CVoiceResource::resetSession(CHBMethodSession *session)
{
}

void CNavigationResource::reset()
{
    vf2c();
}

void CNavigationResource::resetSession(CHBMethodSession *session)
{
}

void CSrmView4::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CSrmView4::resetSession(CHBMethodSession *session)
{
}

void CPanel1122x::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CPanel1122x::resetSession(CHBMethodSession *session)
{
}

void CBrowserResource::reset()
{
    vf2c();
}

void CBrowserResource::resetSession(CHBMethodSession *session)
{
}
