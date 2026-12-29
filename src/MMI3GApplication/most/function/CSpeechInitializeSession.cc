/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CSpeechConnectState17initializeSessionEP16CHBMethodSession=0x089ef8d4 _ZN22CSpeechDisconnectState17initializeSessionEP16CHBMethodSession=0x089efb84 */

#pragma interface
#include "CHBFunctionMethod.h"

class CSpeechConnectState : public CHBFunctionMethod {
public:
    CSpeechConnectState();
    virtual ~CSpeechConnectState();
    virtual void initializeSession(CHBMethodSession *session);
};

class CSpeechDisconnectState : public CHBFunctionMethod {
public:
    CSpeechDisconnectState();
    virtual ~CSpeechDisconnectState();
    virtual void initializeSession(CHBMethodSession *session);
};

void CSpeechConnectState::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CSpeechDisconnectState::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
