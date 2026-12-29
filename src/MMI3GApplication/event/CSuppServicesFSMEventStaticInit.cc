/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSuppServicesFSMEvent=0x0921a6e8 _GLOBAL__I_typeOfCSuppServicesFSMEvent=0x0921a6cc _Z41__static_initialization_and_destruction_0ii=0x0921a668 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSuppServicesFSMEvent=0x09d834c4 */
#include "CHBEventType.h"

extern const char nameOfCSuppServicesFSMEvent[] __asm__("s_099e43f4");

CHBEventType typeOfCSuppServicesFSMEvent(nameOfCSuppServicesFSMEvent);
