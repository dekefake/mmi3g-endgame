/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmeGlobalJobEvent=0x083e99d8 _GLOBAL__I_typeOfCGMmeGlobalJobEvent=0x083e99bc _Z41__static_initialization_and_destruction_0ii=0x083e9958 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmeGlobalJobEvent=0x09cdaaf8 */
#include "CHBEventType.h"

extern const char nameOfCGMmeGlobalJobEvent[] __asm__("s_094ffb44");

CHBEventType typeOfCGMmeGlobalJobEvent(nameOfCGMmeGlobalJobEvent);
