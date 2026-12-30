/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCInternalType=0x08e74f5c _GLOBAL__I_typeOfCInternalType=0x08e74f40 _Z41__static_initialization_and_destruction_0ii=0x08e74edc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCInternalType=0x09d1179c */
#include "CHBEventType.h"

extern const char nameOfCInternalType[] __asm__("s_0986ed90");

CHBEventType typeOfCInternalType(nameOfCInternalType);
