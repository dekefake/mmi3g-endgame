/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMediaDetectorRequestEvent=0x08469ae8 _GLOBAL__I_typeOfCSGMediaDetectorRequestEvent=0x08469acc _Z41__static_initialization_and_destruction_0ii=0x08469a34 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMediaDetectorRequestEvent=0x09cdc788 typeOfCSGMediaDetectorRequestEvent=0x09cdc794 */
#include "CHBEventType.h"

extern const char nameOfCSGMediaDetectorRequestEvent[] __asm__("s_0951d4e0");
CHBEventCreator createCSGMediaDetectorRequestEvent __asm__("FUN_084699fc");

CHBEventType typeOfCSGMediaDetectorRequestEvent(nameOfCSGMediaDetectorRequestEvent);
CHBSerializationID idOfCSGMediaDetectorRequestEvent(nameOfCSGMediaDetectorRequestEvent, createCSGMediaDetectorRequestEvent);
