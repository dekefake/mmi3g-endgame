/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startUpdateTrace=0x086ef204 _GLOBAL__I_startUpdateTrace=0x086ef1e8 _Z41__static_initialization_and_destruction_0ii=0x086ef138 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09cf598c startUpdateTrace=0x09cf59a4 stopUpdateTrace=0x09cf5998 */
#include "CHBTraceInfo.h"

extern const char startUpdateTraceName[] __asm__("s_095cff98");
extern const char stopUpdateTraceName[] __asm__("s_095cffcc");
extern const char processEventTraceName[] __asm__("s_095cfffc");

CHBTraceInfo startUpdateTrace(startUpdateTraceName);
CHBTraceInfo stopUpdateTrace(stopUpdateTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
