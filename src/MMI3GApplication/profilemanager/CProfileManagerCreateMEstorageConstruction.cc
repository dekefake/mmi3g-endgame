/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV30CProfileManagerCreateMEstorage=0x0968ff58 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN30CProfileManagerCreateMEstorageC1EP29CProfileManagerCommandHandler=0x0889fdc0 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerCreateMEstorage : public CProfileManagerCommand {
public:
    CProfileManagerCreateMEstorage(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerCreateMEstorage();

private:
    int m_12;
    CHBString m_16;
};

CProfileManagerCreateMEstorage::CProfileManagerCreateMEstorage(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0)
{
}
