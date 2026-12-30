/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPOnOffFSMEvent=0x088f176c _GLOBAL__I_typeOfCPOnOffFSMEvent=0x088f1750 _Z41__static_initialization_and_destruction_0ii=0x088f16ec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPOnOffFSMEvent=0x09d026d0 */
#include "CHBEventType.h"

extern const char nameOfCPOnOffFSMEvent[] __asm__("s_096b1044");

CHBEventType typeOfCPOnOffFSMEvent(nameOfCPOnOffFSMEvent);
