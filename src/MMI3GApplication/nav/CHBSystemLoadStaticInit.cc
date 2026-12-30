/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBRuntimeInfo=0x08084ce0 _GLOBAL__I_typeOfIHBRuntimeInfo=0x08084cc4 _Z41__static_initialization_and_destruction_0ii=0x08084c60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBRuntimeInfo=0x09a6b5e4 */
#include "CHBEventType.h"

extern const char nameOfIHBRuntimeInfo[] __asm__("s_093d6588");

CHBEventType typeOfIHBRuntimeInfo(nameOfIHBRuntimeInfo);
