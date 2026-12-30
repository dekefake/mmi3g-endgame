/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CMostMmeFunction12017initializeSessionEP16CHBMethodSession=0x09004d74 _ZN19CMostMmeFunction12117initializeSessionEP16CHBMethodSession=0x09005190 _ZN19CMostMmeFunction12217initializeSessionEP16CHBMethodSession=0x09005608 _ZN19CMostMmeFunction12517initializeSessionEP16CHBMethodSession=0x09006318 */
#pragma interface
#include "CHBFunctionMethod.h"

class CMostMmeFunction120 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CMostMmeFunction121 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CMostMmeFunction122 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};
class CMostMmeFunction125 : public CHBFunctionMethod {
public:
    virtual void initializeSession(CHBMethodSession *session);
};

void CMostMmeFunction120::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CMostMmeFunction121::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CMostMmeFunction122::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
void CMostMmeFunction125::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
