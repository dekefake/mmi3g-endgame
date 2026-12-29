/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTTSRequestEvent=0x087393fc _GLOBAL__I_typeOfCSPHTTSRequestEvent=0x087393e0 _Z41__static_initialization_and_destruction_0ii=0x08739348 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTTSRequestEvent=0x09cf66e4 typeOfCSPHTTSRequestEvent=0x09cf66f0 */
#include "CHBEventType.h"

extern const char nameOfCSPHTTSRequestEvent[] __asm__("s_095da008");
CHBEventCreator createCSPHTTSRequestEvent __asm__("FUN_08739310");

CHBEventType typeOfCSPHTTSRequestEvent(nameOfCSPHTTSRequestEvent);
CHBSerializationID idOfCSPHTTSRequestEvent(nameOfCSPHTTSRequestEvent, createCSPHTTSRequestEvent);
