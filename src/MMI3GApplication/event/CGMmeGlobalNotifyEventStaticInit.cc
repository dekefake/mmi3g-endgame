/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmeGlobalNotifyEvent=0x083e349c _GLOBAL__I_typeOfCGMmeGlobalNotifyEvent=0x083e3480 _Z41__static_initialization_and_destruction_0ii=0x083e341c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmeGlobalNotifyEvent=0x09cda788 */
#include "CHBEventType.h"

extern const char nameOfCGMmeGlobalNotifyEvent[] __asm__("s_094fdb7c");

CHBEventType typeOfCGMmeGlobalNotifyEvent(nameOfCGMmeGlobalNotifyEvent);
