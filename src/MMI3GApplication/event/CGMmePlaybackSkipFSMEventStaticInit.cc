/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmePlaybackSkipFSMEvent=0x08402fbc _GLOBAL__I_typeOfCGMmePlaybackSkipFSMEvent=0x08402fa0 _Z41__static_initialization_and_destruction_0ii=0x08402f3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmePlaybackSkipFSMEvent=0x09cdb3fc */
#include "CHBEventType.h"

extern const char nameOfCGMmePlaybackSkipFSMEvent[] __asm__("s_09505c44");

CHBEventType typeOfCGMmePlaybackSkipFSMEvent(nameOfCGMmePlaybackSkipFSMEvent);
