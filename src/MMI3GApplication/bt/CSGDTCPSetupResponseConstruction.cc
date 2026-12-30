/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN20CSGDTCPSetupResponseD1Ev=0x0848d368 */

#include "CHBMemoryStream.h"

class CSGDTCPSetupResponse {
public:
    ~CSGDTCPSetupResponse();

private:
    CHBMemoryStream m_0;
    CHBMemoryStream m_24;
};

CSGDTCPSetupResponse::~CSGDTCPSetupResponse()
{
}
