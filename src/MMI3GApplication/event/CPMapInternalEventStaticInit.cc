/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPMapInternalEvent=0x0856d718 _GLOBAL__I_typeOfCPMapInternalEvent=0x0856d6fc _Z41__static_initialization_and_destruction_0ii=0x0856d698 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPMapInternalEvent=0x09ce0894 */
#include "CHBEventType.h"

extern const char nameOfCPMapInternalEvent[] __asm__("s_09562cc8");

CHBEventType typeOfCPMapInternalEvent(nameOfCPMapInternalEvent);
