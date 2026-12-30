/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDTCPFunction12012createParamsEP16CHBMethodSession=0x08fe45c4 _ZN26CDTCPControlPacketFunction12createParamsEP16CHBMethodSession=0x08fe4944 _ZN19CDTCPStatusFunction12createParamsEP16CHBMethodSession=0x08fe4d24 _ZN16CDTCPFunction12512createParamsEP16CHBMethodSession=0x08fe5770 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CDTCPFunction120 : public CHBLogFuncMethodUnclassified {
public:
    CDTCPFunction120();
    virtual ~CDTCPFunction120();
    virtual void createParams(CHBMethodSession *session);
};

class CDTCPControlPacketFunction : public CHBLogFuncMethodUnclassified {
public:
    CDTCPControlPacketFunction();
    virtual ~CDTCPControlPacketFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CDTCPStatusFunction : public CHBLogFuncMethodUnclassified {
public:
    CDTCPStatusFunction();
    virtual ~CDTCPStatusFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CDTCPFunction125 : public CHBLogFuncMethodUnclassified {
public:
    CDTCPFunction125();
    virtual ~CDTCPFunction125();
    virtual void createParams(CHBMethodSession *session);
};

void CDTCPFunction120::createParams(CHBMethodSession *session)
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

void CDTCPControlPacketFunction::createParams(CHBMethodSession *session)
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

void CDTCPStatusFunction::createParams(CHBMethodSession *session)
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

void CDTCPFunction125::createParams(CHBMethodSession *session)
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
