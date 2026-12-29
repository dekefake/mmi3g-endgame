/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN20CRecorderProperty50217initializeSessionEP16CHBMethodSession=0x084f8b98 _ZN20CRecorderProperty50317initializeSessionEP16CHBMethodSession=0x084f8dcc _ZN20CRecorderProperty50417initializeSessionEP16CHBMethodSession=0x084f9000 _ZN20CRecorderPropertyf0017initializeSessionEP16CHBMethodSession=0x084fa9f4 */

#pragma interface
#include "CHBFunctionMethod.h"

class CRecorderProperty502 : public CHBFunctionMethod {
public:
    CRecorderProperty502();
    virtual ~CRecorderProperty502();
    virtual void initializeSession(CHBMethodSession *session);
};

class CRecorderProperty503 : public CHBFunctionMethod {
public:
    CRecorderProperty503();
    virtual ~CRecorderProperty503();
    virtual void initializeSession(CHBMethodSession *session);
};

class CRecorderProperty504 : public CHBFunctionMethod {
public:
    CRecorderProperty504();
    virtual ~CRecorderProperty504();
    virtual void initializeSession(CHBMethodSession *session);
};

class CRecorderPropertyf00 : public CHBFunctionMethod {
public:
    CRecorderPropertyf00();
    virtual ~CRecorderPropertyf00();
    virtual void initializeSession(CHBMethodSession *session);
};

void CRecorderProperty502::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CRecorderProperty503::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CRecorderProperty504::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CRecorderPropertyf00::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
