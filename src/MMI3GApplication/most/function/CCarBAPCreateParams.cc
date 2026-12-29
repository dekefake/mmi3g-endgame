/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CCarBAPFunction41512createParamsEP16CHBMethodSession=0x091d8964 _ZN18CCarBAPFunction41612createParamsEP16CHBMethodSession=0x091d8c34 _ZN18CCarBAPFunction42712createParamsEP16CHBMethodSession=0x091dd3b8 _ZN18CCarBAPFunction42e12createParamsEP16CHBMethodSession=0x091df9c0 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CCarBAPFunction415 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction415();
    virtual ~CCarBAPFunction415();
    virtual void createParams(CHBMethodSession *session);
};

class CCarBAPFunction416 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction416();
    virtual ~CCarBAPFunction416();
    virtual void createParams(CHBMethodSession *session);
};

class CCarBAPFunction427 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction427();
    virtual ~CCarBAPFunction427();
    virtual void createParams(CHBMethodSession *session);
};

class CCarBAPFunction42e : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction42e();
    virtual ~CCarBAPFunction42e();
    virtual void createParams(CHBMethodSession *session);
};

void CCarBAPFunction415::createParams(CHBMethodSession *session)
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

void CCarBAPFunction416::createParams(CHBMethodSession *session)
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

void CCarBAPFunction427::createParams(CHBMethodSession *session)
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

void CCarBAPFunction42e::createParams(CHBMethodSession *session)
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
