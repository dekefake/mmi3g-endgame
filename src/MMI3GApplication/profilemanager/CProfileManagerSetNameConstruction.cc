/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CProfileManagerSetName=0x0968f240 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN22CProfileManagerSetNameC1EP29CProfileManagerCommandHandler=0x0889da64 */
#include "CHBString.h"

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerSetName : public CProfileManagerCommand {
public:
    CProfileManagerSetName(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerSetName();

private:
    int m_12;
    int m_16;
    CHBString m_20;
};

CProfileManagerSetName::CProfileManagerSetName(CProfileManagerCommandHandler *profileManagerCommandHandler)
    : m_12(0)
{
}
