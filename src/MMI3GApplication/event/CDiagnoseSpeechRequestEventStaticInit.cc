/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDiagnoseSpeechRequestEvent=0x09086744 _GLOBAL__I_typeOfCDiagnoseSpeechRequestEvent=0x09086728 _Z41__static_initialization_and_destruction_0ii=0x09086690 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDiagnoseSpeechRequestEvent=0x09d7e504 typeOfCDiagnoseSpeechRequestEvent=0x09d7e510 */
#include "CHBEventType.h"

extern const char nameOfCDiagnoseSpeechRequestEvent[] __asm__("s_0998ee1c");
CHBEventCreator createCDiagnoseSpeechRequestEvent __asm__("FUN_09086658");

CHBEventType typeOfCDiagnoseSpeechRequestEvent(nameOfCDiagnoseSpeechRequestEvent);
CHBSerializationID idOfCDiagnoseSpeechRequestEvent(nameOfCDiagnoseSpeechRequestEvent, createCDiagnoseSpeechRequestEvent);
