/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAddCsetCmd=0x08e64d2c _GLOBAL__I_typeOfCAddCsetCmd=0x08e64d10 _Z41__static_initialization_and_destruction_0ii=0x08e64c44 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAddCsetCmd=0x09d11440 */
#include "CHBEventType.h"

extern const char nameOfCAddCsetCmd[] __asm__("s_0986dc9c");

CHBEventType typeOfCAddCsetCmd(nameOfCAddCsetCmd);
