/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_deleteViewTrace=0x08c7f31c _GLOBAL__I_deleteViewTrace=0x08c7f300 _Z41__static_initialization_and_destruction_0ii=0x08c7f22c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 deleteViewTrace=0x09d0ae94 destroyArrayWindowTrace=0x09d0ae70 moveViewTrace=0x09d0ae7c searchViewTrace=0x09d0ae88 */
#include "CHBTraceInfo.h"

extern const char deleteViewTraceName[] __asm__("s_098086d8");
extern const char searchViewTraceName[] __asm__("s_09808720");
extern const char moveViewTraceName[] __asm__("s_09808768");
extern const char destroyArrayWindowTraceName[] __asm__("s_098087b0");

CHBTraceInfo deleteViewTrace(deleteViewTraceName);
CHBTraceInfo searchViewTrace(searchViewTraceName);
CHBTraceInfo moveViewTrace(moveViewTraceName);
CHBTraceInfo destroyArrayWindowTrace(destroyArrayWindowTraceName);
