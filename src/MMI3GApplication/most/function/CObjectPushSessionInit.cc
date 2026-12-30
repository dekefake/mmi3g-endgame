/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN22CObjectPushFunctionc1217initializeSessionEP16CHBMethodSession=0x09006f30 _ZN22CObjectPushFunctionc1117initializeSessionEP16CHBMethodSession=0x090072a4 _ZN22CObjectPushFunctionc0217initializeSessionEP16CHBMethodSession=0x0900766c _ZN22CObjectPushFunctionc0117initializeSessionEP16CHBMethodSession=0x09007948 */
#pragma interface
#include "CHBFunctionMethod.h"

class CObjectPushFunctionc12 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CObjectPushFunctionc11 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CObjectPushFunctionc02 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CObjectPushFunctionc01 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};

void CObjectPushFunctionc12::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CObjectPushFunctionc11::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CObjectPushFunctionc02::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CObjectPushFunctionc01::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
