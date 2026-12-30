/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMotherArrayEvent=0x092453f4 _GLOBAL__I_typeOfCHBMotherArrayEvent=0x092453d8 _Z41__static_initialization_and_destruction_0ii=0x09245374 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMotherArrayEvent=0x09d83730 */
#include "CHBEventType.h"

extern const char nameOfCHBMotherArrayEvent[] __asm__("s_099f0634");

CHBEventType typeOfCHBMotherArrayEvent(nameOfCHBMotherArrayEvent);
