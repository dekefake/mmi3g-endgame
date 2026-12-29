/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCBranchNode=0x08e62bc4 _GLOBAL__I_typeOfCBranchNode=0x08e62ba8 _Z41__static_initialization_and_destruction_0ii=0x08e62b44 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCBranchNode=0x09d11424 */
#include "CHBEventType.h"

extern const char nameOfCBranchNode[] __asm__("s_0986d9f0");

CHBEventType typeOfCBranchNode(nameOfCBranchNode);
