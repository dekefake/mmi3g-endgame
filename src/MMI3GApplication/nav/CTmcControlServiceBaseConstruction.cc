/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CTmcControlServiceBase=0x0998be3c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CTmcControlServiceBaseC2Ev=0x0906d078 */

#pragma interface

#include "CHBStubBase.h"

class CTmcControlServiceBase : public CHBStubBase {
public:
    CTmcControlServiceBase();
    virtual ~CTmcControlServiceBase();
};

extern const char textSPHTmcEngineering[] __asm__("s_0998be70");

CTmcControlServiceBase::CTmcControlServiceBase()
    : CHBStubBase(textSPHTmcEngineering, 5)
{
}
