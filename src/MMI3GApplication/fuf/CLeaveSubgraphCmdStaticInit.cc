/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCLeaveSubgraphCmd=0x08e64374 _GLOBAL__I_typeOfCLeaveSubgraphCmd=0x08e64358 _Z41__static_initialization_and_destruction_0ii=0x08e642a8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCLeaveSubgraphCmd=0x09d1142c */
#include "CHBEventType.h"

extern const char nameOfCLeaveSubgraphCmd[] __asm__("s_0986db14");

CHBEventType typeOfCLeaveSubgraphCmd(nameOfCLeaveSubgraphCmd);
