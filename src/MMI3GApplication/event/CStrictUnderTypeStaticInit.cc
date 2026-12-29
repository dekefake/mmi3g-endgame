/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCStrictUnderType=0x08e73c58 _GLOBAL__I_typeOfCStrictUnderType=0x08e73c3c _Z41__static_initialization_and_destruction_0ii=0x08e73bd8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCStrictUnderType=0x09d11788 */
#include "CHBEventType.h"

extern const char nameOfCStrictUnderType[] __asm__("s_0986ea58");

CHBEventType typeOfCStrictUnderType(nameOfCStrictUnderType);
