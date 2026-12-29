/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN22CNavigationFunction10317initializeSessionEP16CHBMethodSession=0x08df6818 _ZN22CNavigationFunction23D17initializeSessionEP16CHBMethodSession=0x08df8b44 _ZN22CNavigationFunctionF3117initializeSessionEP16CHBMethodSession=0x08df9b48 _ZN22CNavigationFunction44417initializeSessionEP16CHBMethodSession=0x08dfba10 _ZN22CNavigationFunctionF4517initializeSessionEP16CHBMethodSession=0x08dfbcc8 _ZN22CNavigationFunctionF5217initializeSessionEP16CHBMethodSession=0x08dff174 */

#pragma interface
#include "CHBFunctionMethod.h"

class CNavigationFunction103 : public CHBFunctionMethod {
public:
    CNavigationFunction103();
    virtual ~CNavigationFunction103();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavigationFunction23D : public CHBFunctionMethod {
public:
    CNavigationFunction23D();
    virtual ~CNavigationFunction23D();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavigationFunctionF31 : public CHBFunctionMethod {
public:
    CNavigationFunctionF31();
    virtual ~CNavigationFunctionF31();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavigationFunction444 : public CHBFunctionMethod {
public:
    CNavigationFunction444();
    virtual ~CNavigationFunction444();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavigationFunctionF45 : public CHBFunctionMethod {
public:
    CNavigationFunctionF45();
    virtual ~CNavigationFunctionF45();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavigationFunctionF52 : public CHBFunctionMethod {
public:
    CNavigationFunctionF52();
    virtual ~CNavigationFunctionF52();
    virtual void initializeSession(CHBMethodSession *session);
};

void CNavigationFunction103::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavigationFunction23D::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavigationFunctionF31::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavigationFunction444::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavigationFunctionF45::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavigationFunctionF52::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
