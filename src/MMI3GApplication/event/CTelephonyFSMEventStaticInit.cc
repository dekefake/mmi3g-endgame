/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCTelephonyFSMEvent=0x09229244 _GLOBAL__I_typeOfCTelephonyFSMEvent=0x09229228 _Z41__static_initialization_and_destruction_0ii=0x092291c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCTelephonyFSMEvent=0x09d83518 */
#include "CHBEventType.h"

extern const char nameOfCTelephonyFSMEvent[] __asm__("s_099e7270");

CHBEventType typeOfCTelephonyFSMEvent(nameOfCTelephonyFSMEvent);
