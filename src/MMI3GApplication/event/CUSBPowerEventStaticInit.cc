/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCUSBPowerEvent=0x089c34f8 _GLOBAL__I_typeOfCUSBPowerEvent=0x089c34dc _Z41__static_initialization_and_destruction_0ii=0x089c3478 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCUSBPowerEvent=0x09d08c24 */
#include "CHBEventType.h"

extern const char nameOfCUSBPowerEvent[] __asm__("s_0971cab8");

CHBEventType typeOfCUSBPowerEvent(nameOfCUSBPowerEvent);
