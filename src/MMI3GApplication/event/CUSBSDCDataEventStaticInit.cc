/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCUSBSDCEvent=0x089c48b4 _GLOBAL__I_typeOfCUSBSDCEvent=0x089c4898 _Z41__static_initialization_and_destruction_0ii=0x089c4834 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCUSBSDCEvent=0x09d08c40 */
#include "CHBEventType.h"

extern const char nameOfCUSBSDCEvent[] __asm__("s_0971cd44");

CHBEventType typeOfCUSBSDCEvent(nameOfCUSBSDCEvent);
