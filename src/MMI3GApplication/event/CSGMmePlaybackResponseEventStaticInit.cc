/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmePlaybackResponseEvent=0x084641b4 _GLOBAL__I_typeOfCSGMmePlaybackResponseEvent=0x08464198 _Z41__static_initialization_and_destruction_0ii=0x08464100 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmePlaybackResponseEvent=0x09cdc6c8 typeOfCSGMmePlaybackResponseEvent=0x09cdc6d4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmePlaybackResponseEvent[] __asm__("s_0951cf80");
CHBEventCreator createCSGMmePlaybackResponseEvent __asm__("FUN_08463e88");

CHBEventType typeOfCSGMmePlaybackResponseEvent(nameOfCSGMmePlaybackResponseEvent);
CHBSerializationID idOfCSGMmePlaybackResponseEvent(nameOfCSGMmePlaybackResponseEvent, createCSGMmePlaybackResponseEvent);
