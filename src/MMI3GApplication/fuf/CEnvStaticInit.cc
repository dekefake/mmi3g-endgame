/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGenCsetComponent=0x08e72c28 _GLOBAL__I_typeOfCGenCsetComponent=0x08e72c0c _Z41__static_initialization_and_destruction_0ii=0x08e72b80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCCsetComponent=0x09d115f0 typeOfCGenCsetComponent=0x09d115f4 */
#include "CHBEventType.h"

extern const char nameOfCGenCsetComponent[] __asm__("s_0986e850");
extern const char nameOfCCsetComponent[] __asm__("s_0986e864");

CHBEventType typeOfCGenCsetComponent(nameOfCGenCsetComponent);
CHBEventType typeOfCCsetComponent(nameOfCCsetComponent);
