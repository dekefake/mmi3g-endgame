/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSmsPresCntrlFSMEvent=0x08973adc _GLOBAL__I_typeOfCSmsPresCntrlFSMEvent=0x08973ac0 _Z41__static_initialization_and_destruction_0ii=0x08973a5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSmsPresCntrlFSMEvent=0x09d05fa0 */
#include "CHBEventType.h"

extern const char nameOfCSmsPresCntrlFSMEvent[] __asm__("s_096f1cb0");

CHBEventType typeOfCSmsPresCntrlFSMEvent(nameOfCSmsPresCntrlFSMEvent);
