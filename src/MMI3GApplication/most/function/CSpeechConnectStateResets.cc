/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CSpeechConnectState5resetEv=0x089ef890 _ZN19CSpeechConnectState12resetSessionEP16CHBMethodSession=0x089ef934 _ZN22CSpeechDisconnectState5resetEv=0x089efb5c _ZN22CSpeechDisconnectState12resetSessionEP16CHBMethodSession=0x089efbe4 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CSpeechConnectState : public CHBFunctionMethodUnclassified {
public:
    CSpeechConnectState();
    virtual ~CSpeechConnectState();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CSpeechDisconnectState : public CHBFunctionMethodUnclassified {
public:
    CSpeechDisconnectState();
    virtual ~CSpeechDisconnectState();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

void CSpeechConnectState::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSpeechConnectState::resetSession(CHBMethodSession *session)
{
}

void CSpeechDisconnectState::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CSpeechDisconnectState::resetSession(CHBMethodSession *session)
{
}
