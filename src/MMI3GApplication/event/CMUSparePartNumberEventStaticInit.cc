/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCMUSparePartNumberEvent=0x089550ac _GLOBAL__I_typeOfCMUSparePartNumberEvent=0x08955090 _Z41__static_initialization_and_destruction_0ii=0x0895502c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCMUSparePartNumberEvent=0x09d04e6c */
#include "CHBEventType.h"

extern const char nameOfCMUSparePartNumberEvent[] __asm__("s_096e700c");

CHBEventType typeOfCMUSparePartNumberEvent(nameOfCMUSparePartNumberEvent);
