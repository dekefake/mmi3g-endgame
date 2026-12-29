/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAddFsetCmd=0x08e64ad0 _GLOBAL__I_typeOfCAddFsetCmd=0x08e64ab4 _Z41__static_initialization_and_destruction_0ii=0x08e64a50 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAddFsetCmd=0x09d1143c */
#include "CHBEventType.h"

extern const char nameOfCAddFsetCmd[] __asm__("s_0986dc50");

CHBEventType typeOfCAddFsetCmd(nameOfCAddFsetCmd);
