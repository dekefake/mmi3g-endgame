/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmeGlobalStatusEvent=0x083e31a0 _GLOBAL__I_typeOfCGMmeGlobalStatusEvent=0x083e3184 _Z41__static_initialization_and_destruction_0ii=0x083e3120 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmeGlobalStatusEvent=0x09cda784 */
#include "CHBEventType.h"

extern const char nameOfCGMmeGlobalStatusEvent[] __asm__("s_094fdb2c");

CHBEventType typeOfCGMmeGlobalStatusEvent(nameOfCGMmeGlobalStatusEvent);
