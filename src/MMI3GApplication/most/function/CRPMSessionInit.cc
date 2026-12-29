/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CRPMRequestFunction17initializeSessionEP16CHBMethodSession=0x0904d3f4 _ZN19CRPMReleaseFunction17initializeSessionEP16CHBMethodSession=0x0904d730 _ZN22CRPMReleaseAllFunction17initializeSessionEP16CHBMethodSession=0x0904dcec _ZN27CRPMQueryAllocationFunction17initializeSessionEP16CHBMethodSession=0x0904dfd4 */
#pragma interface
#include "CHBFunctionMethod.h"

class CRPMRequestFunction : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CRPMReleaseFunction : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CRPMReleaseAllFunction : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CRPMQueryAllocationFunction : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};

void CRPMRequestFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CRPMReleaseFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CRPMReleaseAllFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CRPMQueryAllocationFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
