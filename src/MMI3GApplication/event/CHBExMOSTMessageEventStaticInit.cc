/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBExMOSTMessageEvent=0x08ddaaa4 _GLOBAL__I_typeOfCHBExMOSTMessageEvent=0x08ddaa88 _Z41__static_initialization_and_destruction_0ii=0x08ddaa24 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBExMOSTMessageEvent=0x09d0fd70 */
#include "CHBEventType.h"

extern const char nameOfCHBExMOSTMessageEvent[] __asm__("s_09854978");

CHBEventType typeOfCHBExMOSTMessageEvent(nameOfCHBExMOSTMessageEvent);
