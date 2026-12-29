/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMmePlaybackMainFSMEvent=0x0840733c _GLOBAL__I_typeOfCGMmePlaybackMainFSMEvent=0x08407320 _Z41__static_initialization_and_destruction_0ii=0x084072bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMmePlaybackMainFSMEvent=0x09cdb418 */
#include "CHBEventType.h"

extern const char nameOfCGMmePlaybackMainFSMEvent[] __asm__("s_09506654");

CHBEventType typeOfCGMmePlaybackMainFSMEvent(nameOfCGMmePlaybackMainFSMEvent);
