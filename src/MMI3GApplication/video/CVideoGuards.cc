/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamD1Ev=0x0807d524 */

#include "CHBMemoryStream.h"

class CVideoStubAccess;

class CVideoStubAccess {
public:
    void vf18() __asm__("FUN_0842c89c");

    int m_0[6];
    int m_24;
};

void CVideoStubAccess::vf18()
{
    if (m_24)
        CHBMemoryStream mostPayload;
}
