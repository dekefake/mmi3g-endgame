/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestKanjiToPinYinTrace=0x088906ac _GLOBAL__I_requestKanjiToPinYinTrace=0x08890690 _Z41__static_initialization_and_destruction_0ii=0x0889062c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestKanjiToPinYinTrace=0x09cffa0c */
#include "CHBTraceInfo.h"

extern const char requestKanjiToPinYinTraceName[] __asm__("s_09689dbc");

CHBTraceInfo requestKanjiToPinYinTrace(requestKanjiToPinYinTraceName);
