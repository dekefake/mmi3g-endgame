/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBMostReadWrite=0x09374658 _GLOBAL__I_typeOfIHBMostReadWrite=0x0937463c _Z41__static_initialization_and_destruction_0ii=0x093745d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBMostReadWrite=0x09d8ea6c */
#include "CHBEventType.h"

extern const char nameOfIHBMostReadWrite[] __asm__("s_09a1a6fc");

CHBEventType typeOfIHBMostReadWrite(nameOfIHBMostReadWrite);
