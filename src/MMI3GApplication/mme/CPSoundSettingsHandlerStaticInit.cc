/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistenceTrace=0x087f1580 _GLOBAL__I_persistenceTrace=0x087f1564 _Z41__static_initialization_and_destruction_0ii=0x087f14d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 persistenceTrace=0x09cfb30c statusResponseSoundSettingInfoTrace=0x09cfb300 */
#include "CHBTraceInfo.h"

extern const char persistenceTraceName[] __asm__("s_09636f74");
extern const char statusResponseSoundSettingInfoTraceName[] __asm__("s_09636fb8");

CHBTraceInfo persistenceTrace(persistenceTraceName);
CHBTraceInfo statusResponseSoundSettingInfoTrace(statusResponseSoundSettingInfoTraceName);
