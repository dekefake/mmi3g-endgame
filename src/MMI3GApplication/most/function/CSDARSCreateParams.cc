/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSDARSTmcMethodfa012createParamsEP16CHBMethodSession=0x081fa848 _ZN45CSDARSTunerRecordf12LogFuncMethodUnclassified12createParamsEP16CHBMethodSession=0x09209570 _ZN20CSDARSTunerMethodfa012createParamsEP16CHBMethodSession=0x09209c24 _ZN20CSDARSTunerMethodfa312createParamsEP16CHBMethodSession=0x0920a498 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CSDARSTmcMethodfa0 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethodfa0();
    virtual ~CSDARSTmcMethodfa0();
    virtual void createParams(CHBMethodSession *session);
};

class CSDARSTunerRecordf12LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerRecordf12LogFuncMethodUnclassified();
    virtual ~CSDARSTunerRecordf12LogFuncMethodUnclassified();
    virtual void createParams(CHBMethodSession *session);
};

class CSDARSTunerMethodfa0 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerMethodfa0();
    virtual ~CSDARSTunerMethodfa0();
    virtual void createParams(CHBMethodSession *session);
};

class CSDARSTunerMethodfa3 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerMethodfa3();
    virtual ~CSDARSTunerMethodfa3();
    virtual void createParams(CHBMethodSession *session);
};

void CSDARSTmcMethodfa0::createParams(CHBMethodSession *session)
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

void CSDARSTunerRecordf12LogFuncMethodUnclassified::createParams(CHBMethodSession *session)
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

void CSDARSTunerMethodfa0::createParams(CHBMethodSession *session)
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

void CSDARSTunerMethodfa3::createParams(CHBMethodSession *session)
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
