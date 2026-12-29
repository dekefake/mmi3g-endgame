/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGHydraMessageC1ERKiij=0x08c8a780 */
#include "CGHydraInterfaceStub.h"

CGHydraMessage *CGHydraInterfaceStub::createAttribute(const CHBStubClient &client)
{
    return new CGHydraMessage(client.m_address, 514, client.m_0[0]);
}
