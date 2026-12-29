/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CMmeSourceMethod12012createParamsEP16CHBMethodSession=0x084fbd78 _ZN19CMmeSourceMethod12112createParamsEP16CHBMethodSession=0x084fc0f8 _ZN19CMmeSourceMethod12212createParamsEP16CHBMethodSession=0x084fc478 _ZN19CMmeSourceMethod12512createParamsEP16CHBMethodSession=0x084fcdf4 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CMmeSourceMethod120 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod120();
    virtual ~CMmeSourceMethod120();
    virtual void createParams(CHBMethodSession *session);
};

class CMmeSourceMethod121 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod121();
    virtual ~CMmeSourceMethod121();
    virtual void createParams(CHBMethodSession *session);
};

class CMmeSourceMethod122 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod122();
    virtual ~CMmeSourceMethod122();
    virtual void createParams(CHBMethodSession *session);
};

class CMmeSourceMethod125 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod125();
    virtual ~CMmeSourceMethod125();
    virtual void createParams(CHBMethodSession *session);
};

void CMmeSourceMethod120::createParams(CHBMethodSession *session)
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

void CMmeSourceMethod121::createParams(CHBMethodSession *session)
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

void CMmeSourceMethod122::createParams(CHBMethodSession *session)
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

void CMmeSourceMethod125::createParams(CHBMethodSession *session)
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
