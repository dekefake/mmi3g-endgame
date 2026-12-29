/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPatBranchNode=0x08e61c28 _GLOBAL__I_typeOfCPatBranchNode=0x08e61c0c _Z41__static_initialization_and_destruction_0ii=0x08e61b28 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPatBranchNode=0x09d11418 */
#include "CHBEventType.h"

extern const char nameOfCPatBranchNode[] __asm__("s_0986d878");

CHBEventType typeOfCPatBranchNode(nameOfCPatBranchNode);
