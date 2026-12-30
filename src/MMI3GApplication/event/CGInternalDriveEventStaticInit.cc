/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGInternalDriveEvent=0x083cfd28 _GLOBAL__I_typeOfCGInternalDriveEvent=0x083cfd0c _Z41__static_initialization_and_destruction_0ii=0x083cfca8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGInternalDriveEvent=0x09cd9f74 */
#include "CHBEventType.h"

extern const char nameOfCGInternalDriveEvent[] __asm__("s_094f79fc");

CHBEventType typeOfCGInternalDriveEvent(nameOfCGInternalDriveEvent);
