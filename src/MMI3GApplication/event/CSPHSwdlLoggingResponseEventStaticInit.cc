/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlLoggingResponseEvent=0x08725034 _GLOBAL__I_typeOfCSPHSwdlLoggingResponseEvent=0x08725018 _Z41__static_initialization_and_destruction_0ii=0x08724f80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlLoggingResponseEvent=0x09cf6574 typeOfCSPHSwdlLoggingResponseEvent=0x09cf6580 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlLoggingResponseEvent[] __asm__("s_095d8f78");
CHBEventCreator createCSPHSwdlLoggingResponseEvent __asm__("FUN_08724f48");

CHBEventType typeOfCSPHSwdlLoggingResponseEvent(nameOfCSPHSwdlLoggingResponseEvent);
CHBSerializationID idOfCSPHSwdlLoggingResponseEvent(nameOfCSPHSwdlLoggingResponseEvent, createCSPHSwdlLoggingResponseEvent);
