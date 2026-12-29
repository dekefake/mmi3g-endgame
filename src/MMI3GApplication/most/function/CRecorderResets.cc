/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN20CRecorderProperty5025resetEv=0x084f8b70 _ZN20CRecorderProperty50212resetSessionEP16CHBMethodSession=0x084f8bf8 _ZN20CRecorderProperty5035resetEv=0x084f8da4 _ZN20CRecorderProperty50312resetSessionEP16CHBMethodSession=0x084f8e2c _ZN20CRecorderProperty5045resetEv=0x084f8fd8 _ZN20CRecorderProperty50412resetSessionEP16CHBMethodSession=0x084f9060 _ZN20CRecorderPropertyf005resetEv=0x084fa9a8 _ZN20CRecorderPropertyf0012resetSessionEP16CHBMethodSession=0x084faa54 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CRecorderProperty502 : public CHBFunctionMethodUnclassified {
public:
    CRecorderProperty502();
    virtual ~CRecorderProperty502();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRecorderProperty503 : public CHBFunctionMethodUnclassified {
public:
    CRecorderProperty503();
    virtual ~CRecorderProperty503();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRecorderProperty504 : public CHBFunctionMethodUnclassified {
public:
    CRecorderProperty504();
    virtual ~CRecorderProperty504();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRecorderPropertyf00 : public CHBFunctionMethodUnclassified {
public:
    CRecorderPropertyf00();
    virtual ~CRecorderPropertyf00();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

void CRecorderProperty502::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CRecorderProperty502::resetSession(CHBMethodSession *session)
{
}

void CRecorderProperty503::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CRecorderProperty503::resetSession(CHBMethodSession *session)
{
}

void CRecorderProperty504::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CRecorderProperty504::resetSession(CHBMethodSession *session)
{
}

void CRecorderPropertyf00::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CRecorderPropertyf00::resetSession(CHBMethodSession *session)
{
}
