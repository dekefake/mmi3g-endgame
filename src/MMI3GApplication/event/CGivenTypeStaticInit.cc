/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGivenType=0x08e753b0 _GLOBAL__I_typeOfCGivenType=0x08e75394 _Z41__static_initialization_and_destruction_0ii=0x08e75330 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGivenType=0x09d117a0 */
#include "CHBEventType.h"

extern const char nameOfCGivenType[] __asm__("s_0986ee2c");

CHBEventType typeOfCGivenType(nameOfCGivenType);
