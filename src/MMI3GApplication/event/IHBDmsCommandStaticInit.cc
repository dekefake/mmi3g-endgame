/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBDmsCommand=0x0832cd70 _GLOBAL__I_typeOfIHBDmsCommand=0x0832cd54 _Z41__static_initialization_and_destruction_0ii=0x0832ccf0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBDmsCommand=0x09cd8cb4 */
#include "CHBEventType.h"

extern const char nameOfIHBDmsCommand[] __asm__("s_09489884");

CHBEventType typeOfIHBDmsCommand(nameOfIHBDmsCommand);
