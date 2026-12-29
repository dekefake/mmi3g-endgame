/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN22CProfileManagerCommandC2EP29CProfileManagerCommandHandler=0x088a0580 _ZTV22CProfileManagerCommand=0x09690230 */
#include "CHBString.h"

#pragma interface

class CHBDmsSqlClient;
class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual void v0();

    CHBDmsSqlClient *m_dmsSqlClient;
    CProfileManagerCommandHandler *m_profileManagerCommandHandler;
};

extern const char sAddrbook[] __asm__("s_09690274");

CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");

CProfileManagerCommand::CProfileManagerCommand(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    {
        CHBString string(sAddrbook);
        m_dmsSqlClient = dmsSqlClient(string);
    }
    m_profileManagerCommandHandler = profileManagerCommandHandler;
}
