/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBTMCMsgQueueRSPEvent=0x080eb010 _GLOBAL__I_typeOfCHBTMCMsgQueueRSPEvent=0x080eaff4 _Z41__static_initialization_and_destruction_0ii=0x080eaf90 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBTMCMsgQueueRSPEvent=0x09a6c9e8 */
#include "CHBEventType.h"

extern const char nameOfCHBTMCMsgQueueRSPEvent[] __asm__("s_093e6170");

CHBEventType typeOfCHBTMCMsgQueueRSPEvent(nameOfCHBTMCMsgQueueRSPEvent);
