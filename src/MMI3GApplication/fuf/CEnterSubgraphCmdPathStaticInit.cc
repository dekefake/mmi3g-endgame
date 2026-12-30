/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCEnterSubgraphCmdPath=0x08e645b4 _GLOBAL__I_typeOfCEnterSubgraphCmdPath=0x08e64598 _Z41__static_initialization_and_destruction_0ii=0x08e644e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCEnterSubgraphCmdPath=0x09d11430 */
#include "CHBEventType.h"

extern const char nameOfCEnterSubgraphCmdPath[] __asm__("s_0986db68");

CHBEventType typeOfCEnterSubgraphCmdPath(nameOfCEnterSubgraphCmdPath);
