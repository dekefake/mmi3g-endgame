/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSmsForBthsRequestEvent=0x0895efc0 _GLOBAL__I_typeOfCSPSmsForBthsRequestEvent=0x0895efa4 _Z41__static_initialization_and_destruction_0ii=0x0895ef0c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSmsForBthsRequestEvent=0x09d05280 typeOfCSPSmsForBthsRequestEvent=0x09d0528c */
#include "CHBEventType.h"

extern const char nameOfCSPSmsForBthsRequestEvent[] __asm__("s_096eabe0");
CHBEventCreator createCSPSmsForBthsRequestEvent __asm__("FUN_0895eed4");

CHBEventType typeOfCSPSmsForBthsRequestEvent(nameOfCSPSmsForBthsRequestEvent);
CHBSerializationID idOfCSPSmsForBthsRequestEvent(nameOfCSPSmsForBthsRequestEvent, createCSPSmsForBthsRequestEvent);
