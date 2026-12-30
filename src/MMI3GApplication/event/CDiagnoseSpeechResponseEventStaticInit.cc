/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDiagnoseSpeechResponseEvent=0x090862f0 _GLOBAL__I_typeOfCDiagnoseSpeechResponseEvent=0x090862d4 _Z41__static_initialization_and_destruction_0ii=0x0908623c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDiagnoseSpeechResponseEvent=0x09d7e4f4 typeOfCDiagnoseSpeechResponseEvent=0x09d7e500 */
#include "CHBEventType.h"

extern const char nameOfCDiagnoseSpeechResponseEvent[] __asm__("s_0998edb4");
CHBEventCreator createCDiagnoseSpeechResponseEvent __asm__("FUN_09086204");

CHBEventType typeOfCDiagnoseSpeechResponseEvent(nameOfCDiagnoseSpeechResponseEvent);
CHBSerializationID idOfCDiagnoseSpeechResponseEvent(nameOfCDiagnoseSpeechResponseEvent, createCDiagnoseSpeechResponseEvent);
