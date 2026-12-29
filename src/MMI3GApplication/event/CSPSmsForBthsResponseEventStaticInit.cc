/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSmsForBthsResponseEvent=0x0895ec70 _GLOBAL__I_typeOfCSPSmsForBthsResponseEvent=0x0895ec54 _Z41__static_initialization_and_destruction_0ii=0x0895ebbc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSmsForBthsResponseEvent=0x09d05270 typeOfCSPSmsForBthsResponseEvent=0x09d0527c */
#include "CHBEventType.h"

extern const char nameOfCSPSmsForBthsResponseEvent[] __asm__("s_096eab98");
CHBEventCreator createCSPSmsForBthsResponseEvent __asm__("FUN_0895ea6c");

CHBEventType typeOfCSPSmsForBthsResponseEvent(nameOfCSPSmsForBthsResponseEvent);
CHBSerializationID idOfCSPSmsForBthsResponseEvent(nameOfCSPSmsForBthsResponseEvent, createCSPSmsForBthsResponseEvent);
