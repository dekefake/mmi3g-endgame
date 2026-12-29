/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCCallListFSMEvent=0x0921d464 _GLOBAL__I_typeOfCCallListFSMEvent=0x0921d448 _Z41__static_initialization_and_destruction_0ii=0x0921d3e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCCallListFSMEvent=0x09d834e0 */
#include "CHBEventType.h"

extern const char nameOfCCallListFSMEvent[] __asm__("s_099e4eb0");

CHBEventType typeOfCCallListFSMEvent(nameOfCCallListFSMEvent);
