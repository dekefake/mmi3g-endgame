/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMicrophoneResponseEvent=0x08fb6ca8 _GLOBAL__I_typeOfCSGMicrophoneResponseEvent=0x08fb6c8c _Z41__static_initialization_and_destruction_0ii=0x08fb6bf4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMicrophoneResponseEvent=0x09d78264 typeOfCSGMicrophoneResponseEvent=0x09d78270 */
#include "CHBEventType.h"

extern const char nameOfCSGMicrophoneResponseEvent[] __asm__("s_099521d8");
CHBEventCreator createCSGMicrophoneResponseEvent __asm__("FUN_08fb6b7c");

CHBEventType typeOfCSGMicrophoneResponseEvent(nameOfCSGMicrophoneResponseEvent);
CHBSerializationID idOfCSGMicrophoneResponseEvent(nameOfCSGMicrophoneResponseEvent, createCSGMicrophoneResponseEvent);
