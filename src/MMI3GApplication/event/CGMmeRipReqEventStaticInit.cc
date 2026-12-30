/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmeRipReqEvent=0x083e8154 _GLOBAL__I_typeOfCGMmeRipReqEvent=0x083e8138 _Z41__static_initialization_and_destruction_0ii=0x083e80d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmeRipReqEvent=0x09cdaacc */
#include "CHBEventType.h"

extern const char nameOfCGMmeRipReqEvent[] __asm__("s_094fef88");

CHBEventType typeOfCGMmeRipReqEvent(nameOfCGMmeRipReqEvent);
