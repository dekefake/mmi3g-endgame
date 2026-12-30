/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SDTCPSetupFlagsD1Ev=0x0848c3a6 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN19CSGDTCPSetupRequestD1Ev=0x0848d758 */

#include "CHBMemoryStream.h"

class SDTCPSetupFlags {
public:
    ~SDTCPSetupFlags();

    int m_0;
};

class CSGDTCPSetupRequest {
public:
    ~CSGDTCPSetupRequest();

private:
    CHBMemoryStream m_0;
    CHBMemoryStream m_24;
    CHBMemoryStream m_48;
    SDTCPSetupFlags m_72;
};

CSGDTCPSetupRequest::~CSGDTCPSetupRequest()
{
}
