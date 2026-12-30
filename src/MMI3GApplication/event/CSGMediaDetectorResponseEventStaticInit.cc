/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMediaDetectorResponseEvent=0x084698f4 _GLOBAL__I_typeOfCSGMediaDetectorResponseEvent=0x084698d8 _Z41__static_initialization_and_destruction_0ii=0x08469840 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMediaDetectorResponseEvent=0x09cdc778 typeOfCSGMediaDetectorResponseEvent=0x09cdc784 */
#include "CHBEventType.h"

extern const char nameOfCSGMediaDetectorResponseEvent[] __asm__("s_0951d494");
CHBEventCreator createCSGMediaDetectorResponseEvent __asm__("FUN_084696fc");

CHBEventType typeOfCSGMediaDetectorResponseEvent(nameOfCSGMediaDetectorResponseEvent);
CHBSerializationID idOfCSGMediaDetectorResponseEvent(nameOfCSGMediaDetectorResponseEvent, createCSGMediaDetectorResponseEvent);
