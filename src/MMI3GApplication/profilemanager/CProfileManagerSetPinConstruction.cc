/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CProfileManagerSetPin=0x0968f0d4 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN21CProfileManagerSetPinC1EP29CProfileManagerCommandHandler=0x0889d5f8 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerSetPin : public CProfileManagerCommand {
public:
    CProfileManagerSetPin(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerSetPin();

private:
    int m_12;
    int m_16;
    CHBString m_20;
};

CProfileManagerSetPin::CProfileManagerSetPin(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0)
{
}
