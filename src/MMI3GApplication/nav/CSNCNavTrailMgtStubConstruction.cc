/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CSNCNavTrailMgtStub=0x0986d128 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CSNCNavTrailMgtStubC2Ev=0x08e570a8 */

#pragma interface

#include "CHBStubBase.h"

class CSNCNavTrailMgtStub : public CHBStubBase {
public:
    CSNCNavTrailMgtStub();
    virtual ~CSNCNavTrailMgtStub();
};

extern const char textSNCNavTrailMgt[] __asm__("s_0986d174");

CSNCNavTrailMgtStub::CSNCNavTrailMgtStub()
    : CHBStubBase(textSNCNavTrailMgt, 11)
{
}
