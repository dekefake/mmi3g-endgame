/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmePlaybackRequestEvent=0x08464850 _GLOBAL__I_typeOfCSGMmePlaybackRequestEvent=0x08464834 _Z41__static_initialization_and_destruction_0ii=0x0846479c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmePlaybackRequestEvent=0x09cdc6d8 typeOfCSGMmePlaybackRequestEvent=0x09cdc6e4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmePlaybackRequestEvent[] __asm__("s_0951cfc8");
CHBEventCreator createCSGMmePlaybackRequestEvent __asm__("FUN_08464764");

CHBEventType typeOfCSGMmePlaybackRequestEvent(nameOfCSGMmePlaybackRequestEvent);
CHBSerializationID idOfCSGMmePlaybackRequestEvent(nameOfCSGMmePlaybackRequestEvent, createCSGMmePlaybackRequestEvent);
