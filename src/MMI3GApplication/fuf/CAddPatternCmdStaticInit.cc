/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAddPatternCmd=0x08e64a34 _GLOBAL__I_typeOfCAddPatternCmd=0x08e64a18 _Z41__static_initialization_and_destruction_0ii=0x08e64968 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAddPatternCmd=0x09d11438 */
#include "CHBEventType.h"

extern const char nameOfCAddPatternCmd[] __asm__("s_0986dc1c");

CHBEventType typeOfCAddPatternCmd(nameOfCAddPatternCmd);
