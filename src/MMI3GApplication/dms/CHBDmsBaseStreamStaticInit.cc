/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsBaseStream=0x0832bfc0 _GLOBAL__I_typeOfCHBDmsBaseStream=0x0832bfa4 _Z41__static_initialization_and_destruction_0ii=0x0832bf40 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBDmsBaseStream=0x09cd8c94 */
#include "CHBEventType.h"

extern const char nameOfCHBDmsBaseStream[] __asm__("s_09489778");

CHBEventType typeOfCHBDmsBaseStream(nameOfCHBDmsBaseStream);
