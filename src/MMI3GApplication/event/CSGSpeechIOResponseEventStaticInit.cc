/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSpeechIOResponseEvent=0x089c8ab0 _GLOBAL__I_typeOfCSGSpeechIOResponseEvent=0x089c8a94 _Z41__static_initialization_and_destruction_0ii=0x089c89fc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSpeechIOResponseEvent=0x09d08cac typeOfCSGSpeechIOResponseEvent=0x09d08cb8 */
#include "CHBEventType.h"

extern const char nameOfCSGSpeechIOResponseEvent[] __asm__("s_0971d778");
CHBEventCreator createCSGSpeechIOResponseEvent __asm__("FUN_089c8984");

CHBEventType typeOfCSGSpeechIOResponseEvent(nameOfCSGSpeechIOResponseEvent);
CHBSerializationID idOfCSGSpeechIOResponseEvent(nameOfCSGSpeechIOResponseEvent, createCSGSpeechIOResponseEvent);
