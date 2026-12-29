/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPatAltNode=0x08e61ecc _GLOBAL__I_typeOfCPatAltNode=0x08e61eb0 _Z41__static_initialization_and_destruction_0ii=0x08e61de4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPatAltNode=0x09d1141c */
#include "CHBEventType.h"

extern const char nameOfCPatAltNode[] __asm__("s_0986d8d8");

CHBEventType typeOfCPatAltNode(nameOfCPatAltNode);
