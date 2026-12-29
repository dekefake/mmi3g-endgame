/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN26CMostMicrophoneFunctionC005resetEv=0x09003684 _ZN26CMostMicrophoneFunctionC0012resetSessionEP16CHBMethodSession=0x0900370c */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CMostMicrophoneFunctionC00 : public CHBFunctionMethodUnclassified {
public:
    CMostMicrophoneFunctionC00();
    virtual ~CMostMicrophoneFunctionC00();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

void CMostMicrophoneFunctionC00::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostMicrophoneFunctionC00::resetSession(CHBMethodSession *session)
{
}
