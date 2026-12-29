/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV32CProfileManagerDeleteAllProfiles=0x0968f5e8 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN32CProfileManagerDeleteAllProfilesC1EP29CProfileManagerCommandHandler=0x0889e378 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerDeleteAllProfiles : public CProfileManagerCommand {
public:
    CProfileManagerDeleteAllProfiles(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerDeleteAllProfiles();

private:
    int m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CProfileManagerDeleteAllProfiles::CProfileManagerDeleteAllProfiles(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0), m_16(0)
{
}
