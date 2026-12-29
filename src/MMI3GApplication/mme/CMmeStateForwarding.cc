/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CMediaSourceInfo;

class CMediaSourceInfo {
public:
    static const int *info() __asm__("FUN_085d1d2c");
};

extern const int s_mediaSourceInfo[] __asm__("d_0958c010");
extern CHBTraceInfo traceCMediaSourceInfo __asm__("d_09ce17c8");

const int *CMediaSourceInfo::info()
{
    CHBTrace trace(&traceCMediaSourceInfo);
    return s_mediaSourceInfo;
}
