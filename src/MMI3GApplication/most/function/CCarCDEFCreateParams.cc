/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CCarCDEFFunction50312createParamsEP16CHBMethodSession=0x091ef5b4 _ZN19CCarCDEFFunction51112createParamsEP16CHBMethodSession=0x091f04ec _ZN19CCarCDEFFunction54112createParamsEP16CHBMethodSession=0x091f1ce0 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CCarCDEFFunction503 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction503();
    virtual ~CCarCDEFFunction503();
    virtual void createParams(CHBMethodSession *session);
};

class CCarCDEFFunction511 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction511();
    virtual ~CCarCDEFFunction511();
    virtual void createParams(CHBMethodSession *session);
};

class CCarCDEFFunction541 : public CHBLogFuncMethodUnclassified {
public:
    CCarCDEFFunction541();
    virtual ~CCarCDEFFunction541();
    virtual void createParams(CHBMethodSession *session);
};

void CCarCDEFFunction503::createParams(CHBMethodSession *session)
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

void CCarCDEFFunction511::createParams(CHBMethodSession *session)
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

void CCarCDEFFunction541::createParams(CHBMethodSession *session)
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
