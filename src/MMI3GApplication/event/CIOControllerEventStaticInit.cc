/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCIOControllerEvent=0x088d560c _GLOBAL__I_typeOfCIOControllerEvent=0x088d55f0 _Z41__static_initialization_and_destruction_0ii=0x088d558c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCIOControllerEvent=0x09d01968 */
#include "CHBEventType.h"

extern const char nameOfCIOControllerEvent[] __asm__("s_096a5eb8");

CHBEventType typeOfCIOControllerEvent(nameOfCIOControllerEvent);
