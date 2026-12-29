/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlLoggingRequestEvent=0x08725384 _GLOBAL__I_typeOfCSPHSwdlLoggingRequestEvent=0x08725368 _Z41__static_initialization_and_destruction_0ii=0x087252d0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlLoggingRequestEvent=0x09cf6584 typeOfCSPHSwdlLoggingRequestEvent=0x09cf6590 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlLoggingRequestEvent[] __asm__("s_095d8fc4");
CHBEventCreator createCSPHSwdlLoggingRequestEvent __asm__("FUN_08725298");

CHBEventType typeOfCSPHSwdlLoggingRequestEvent(nameOfCSPHSwdlLoggingRequestEvent);
CHBSerializationID idOfCSPHSwdlLoggingRequestEvent(nameOfCSPHSwdlLoggingRequestEvent, createCSPHSwdlLoggingRequestEvent);
