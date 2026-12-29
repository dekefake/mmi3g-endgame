/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_loadToVideoMemoryTrace=0x08d10948 _GLOBAL__I_loadToVideoMemoryTrace=0x08d1092c _Z41__static_initialization_and_destruction_0ii=0x08d10828 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 loadToVideoMemoryTrace=0x09d0cb78 renderAlphaTrace=0x09d0cb60 renderTrace=0x09d0cb6c */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char loadToVideoMemoryTraceName[] __asm__("s_098305d0");
extern const char renderTraceName[] __asm__("s_09830608");
extern const char renderAlphaTraceName[] __asm__("s_09830634");

CHBTraceInfo loadToVideoMemoryTrace(loadToVideoMemoryTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo renderAlphaTrace(renderAlphaTraceName);
template const CScreenPoint<int> CScreenPoint<int>::null;
