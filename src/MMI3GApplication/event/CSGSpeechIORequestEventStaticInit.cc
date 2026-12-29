/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSpeechIORequestEvent=0x089c8ca4 _GLOBAL__I_typeOfCSGSpeechIORequestEvent=0x089c8c88 _Z41__static_initialization_and_destruction_0ii=0x089c8bf0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSpeechIORequestEvent=0x09d08cbc typeOfCSGSpeechIORequestEvent=0x09d08cc8 */
#include "CHBEventType.h"

extern const char nameOfCSGSpeechIORequestEvent[] __asm__("s_0971d7c0");
CHBEventCreator createCSGSpeechIORequestEvent __asm__("FUN_089c8bb8");

CHBEventType typeOfCSGSpeechIORequestEvent(nameOfCSGSpeechIORequestEvent);
CHBSerializationID idOfCSGSpeechIORequestEvent(nameOfCSGSpeechIORequestEvent, createCSGSpeechIORequestEvent);
