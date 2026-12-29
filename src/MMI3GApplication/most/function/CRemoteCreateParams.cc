/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CRemoteProperty20112createParamsEP16CHBMethodSession=0x092121dc _ZN18CRemoteProperty20212createParamsEP16CHBMethodSession=0x092123fc _ZN18CRemoteProperty40012createParamsEP16CHBMethodSession=0x09212678 _ZN18CRemoteProperty46212createParamsEP16CHBMethodSession=0x09213218 _ZN18CRemoteProperty46412createParamsEP16CHBMethodSession=0x09213614 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CRemoteProperty201 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty201();
    virtual ~CRemoteProperty201();
    virtual void createParams(CHBMethodSession *session);
};

class CRemoteProperty202 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty202();
    virtual ~CRemoteProperty202();
    virtual void createParams(CHBMethodSession *session);
};

class CRemoteProperty400 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty400();
    virtual ~CRemoteProperty400();
    virtual void createParams(CHBMethodSession *session);
};

class CRemoteProperty462 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty462();
    virtual ~CRemoteProperty462();
    virtual void createParams(CHBMethodSession *session);
};

class CRemoteProperty464 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty464();
    virtual ~CRemoteProperty464();
    virtual void createParams(CHBMethodSession *session);
};

void CRemoteProperty201::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CRemoteProperty202::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CRemoteProperty400::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CRemoteProperty462::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CRemoteProperty464::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}
