/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CRACFunction50212createParamsEP16CHBMethodSession=0x08fffca8 _ZN15CRACFunction50312createParamsEP16CHBMethodSession=0x08ffff24 _ZN15CRACFunction50412createParamsEP16CHBMethodSession=0x090001a0 _ZN15CRACFunctionf0012createParamsEP16CHBMethodSession=0x09001a0c */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CRACFunction502 : public CHBLogFuncMethodUnclassified {
public:
    CRACFunction502();
    virtual ~CRACFunction502();
    virtual void createParams(CHBMethodSession *session);
};

class CRACFunction503 : public CHBLogFuncMethodUnclassified {
public:
    CRACFunction503();
    virtual ~CRACFunction503();
    virtual void createParams(CHBMethodSession *session);
};

class CRACFunction504 : public CHBLogFuncMethodUnclassified {
public:
    CRACFunction504();
    virtual ~CRACFunction504();
    virtual void createParams(CHBMethodSession *session);
};

class CRACFunctionf00 : public CHBLogFuncMethodUnclassified {
public:
    CRACFunctionf00();
    virtual ~CRACFunctionf00();
    virtual void createParams(CHBMethodSession *session);
};

void CRACFunction502::createParams(CHBMethodSession *session)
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

void CRACFunction503::createParams(CHBMethodSession *session)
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

void CRACFunction504::createParams(CHBMethodSession *session)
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

void CRACFunctionf00::createParams(CHBMethodSession *session)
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
