/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CSmsShutdownClient=0x099db2a4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CSmsShutdownClientC2Ev=0x091c9214 */

#pragma interface

#include "CHBStubBase.h"

class CSmsShutdownClient : public CHBStubBase {
public:
    CSmsShutdownClient();
    virtual ~CSmsShutdownClient();

private:
    int m_108;
    int m_112;
};

extern const char textSPShutdownCallback[] __asm__("s_099db2d4");

CSmsShutdownClient::CSmsShutdownClient()
    : CHBStubBase(textSPShutdownCallback, 4)
{
    m_112 = 0;
}
