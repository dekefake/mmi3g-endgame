/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV28CProfileManagerCreateProfile=0x0968fc88 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN28CProfileManagerCreateProfileC1EP29CProfileManagerCommandHandler=0x0889f59c */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerCreateProfile : public CProfileManagerCommand {
public:
    CProfileManagerCreateProfile(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerCreateProfile();

private:
    int m_12;
    int m_16;
    CHBString m_20;
};

CProfileManagerCreateProfile::CProfileManagerCreateProfile(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0)
{
}
