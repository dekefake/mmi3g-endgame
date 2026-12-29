/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV31CProfileManagerCreateSIMstorage=0x0968fdf0 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN31CProfileManagerCreateSIMstorageC1EP29CProfileManagerCommandHandler=0x0889f9d0 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerCreateSIMstorage : public CProfileManagerCommand {
public:
    CProfileManagerCreateSIMstorage(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerCreateSIMstorage();

private:
    int m_12;
    CHBString m_16;
};

CProfileManagerCreateSIMstorage::CProfileManagerCreateSIMstorage(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0)
{
}
