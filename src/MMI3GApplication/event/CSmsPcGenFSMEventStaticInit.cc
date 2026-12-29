/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSmsPcGenFSMEvent=0x0897a4f4 _GLOBAL__I_typeOfCSmsPcGenFSMEvent=0x0897a4d8 _Z41__static_initialization_and_destruction_0ii=0x0897a474 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSmsPcGenFSMEvent=0x09d05fd8 */
#include "CHBEventType.h"

extern const char nameOfCSmsPcGenFSMEvent[] __asm__("s_096f31e8");

CHBEventType typeOfCSmsPcGenFSMEvent(nameOfCSmsPcGenFSMEvent);
