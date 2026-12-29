/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV9CDDBaseDC=0x099d5980 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN9CDDBaseDCC2Ev=0x09173904 */

#pragma interface

#include "CHBStubBase.h"

class CDDBaseDC : public CHBStubBase {
public:
    CDDBaseDC();
    virtual ~CDDBaseDC();
};

extern const char textSPHDataDisplayEngineering[] __asm__("s_099d59ac");

CDDBaseDC::CDDBaseDC()
    : CHBStubBase(textSPHDataDisplayEngineering, 3)
{
}
