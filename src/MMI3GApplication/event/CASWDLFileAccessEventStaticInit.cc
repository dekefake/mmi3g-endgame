/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLFileAccessEvent=0x086ea588 _GLOBAL__I_typeOfCASWDLFileAccessEvent=0x086ea56c _Z41__static_initialization_and_destruction_0ii=0x086ea508 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLFileAccessEvent=0x09cf58ac */
#include "CHBEventType.h"

extern const char nameOfCASWDLFileAccessEvent[] __asm__("s_095cec2c");

CHBEventType typeOfCASWDLFileAccessEvent(nameOfCASWDLFileAccessEvent);
