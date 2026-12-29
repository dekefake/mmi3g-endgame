/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CPlayerDBLSyncBase=0x099d73ac _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CPlayerDBLSyncBaseC2Ev=0x09189b94 */

#pragma interface

#include "CHBStubBase.h"

class CPlayerDBLSyncBase : public CHBStubBase {
public:
    CPlayerDBLSyncBase();
    virtual ~CPlayerDBLSyncBase();
};

extern const char textSPHMediaDblCtrl[] __asm__("s_099d73d4");

CPlayerDBLSyncBase::CPlayerDBLSyncBase()
    : CHBStubBase(textSPHMediaDblCtrl, 2)
{
}
