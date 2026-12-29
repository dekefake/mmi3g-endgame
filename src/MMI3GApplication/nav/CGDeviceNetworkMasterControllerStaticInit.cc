/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDeviceIDEvent=0x08dda910 _GLOBAL__I_typeOfCHBDeviceIDEvent=0x08dda8f4 _Z41__static_initialization_and_destruction_0ii=0x08dda890 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBDeviceIDEvent=0x09d0fd68 */
#include "CHBEventType.h"

extern const char nameOfCHBDeviceIDEvent[] __asm__("s_0985494c");

CHBEventType typeOfCHBDeviceIDEvent(nameOfCHBDeviceIDEvent);
