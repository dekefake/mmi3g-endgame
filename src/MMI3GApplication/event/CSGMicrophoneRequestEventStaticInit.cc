/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMicrophoneRequestEvent=0x08fb6fd4 _GLOBAL__I_typeOfCSGMicrophoneRequestEvent=0x08fb6fb8 _Z41__static_initialization_and_destruction_0ii=0x08fb6f20 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMicrophoneRequestEvent=0x09d78274 typeOfCSGMicrophoneRequestEvent=0x09d78280 */
#include "CHBEventType.h"

extern const char nameOfCSGMicrophoneRequestEvent[] __asm__("s_09952220");
CHBEventCreator createCSGMicrophoneRequestEvent __asm__("FUN_08fb6ee8");

CHBEventType typeOfCSGMicrophoneRequestEvent(nameOfCSGMicrophoneRequestEvent);
CHBSerializationID idOfCSGMicrophoneRequestEvent(nameOfCSGMicrophoneRequestEvent, createCSGMicrophoneRequestEvent);
