/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CMediaPlayerMethod11112createParamsEP16CHBMethodSession=0x092049d8 _ZN21CMediaPlayerMethod11212createParamsEP16CHBMethodSession=0x09204c5c _ZN21CMediaPlayerMethod46212createParamsEP16CHBMethodSession=0x09206210 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CMediaPlayerMethod111 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod111();
    virtual ~CMediaPlayerMethod111();
    virtual void createParams(CHBMethodSession *session);
};

class CMediaPlayerMethod112 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod112();
    virtual ~CMediaPlayerMethod112();
    virtual void createParams(CHBMethodSession *session);
};

class CMediaPlayerMethod462 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod462();
    virtual ~CMediaPlayerMethod462();
    virtual void createParams(CHBMethodSession *session);
};

void CMediaPlayerMethod111::createParams(CHBMethodSession *session)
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

void CMediaPlayerMethod112::createParams(CHBMethodSession *session)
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

void CMediaPlayerMethod462::createParams(CHBMethodSession *session)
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
