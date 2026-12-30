/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDataDisplayRequestEvent=0x091738e8 _GLOBAL__I_typeOfCSPHDataDisplayRequestEvent=0x091738cc _Z41__static_initialization_and_destruction_0ii=0x09173834 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDataDisplayRequestEvent=0x09d8094c typeOfCSPHDataDisplayRequestEvent=0x09d80958 */
#include "CHBEventType.h"

extern const char nameOfCSPHDataDisplayRequestEvent[] __asm__("s_099d5964");
CHBEventCreator createCSPHDataDisplayRequestEvent __asm__("FUN_091737fc");

CHBEventType typeOfCSPHDataDisplayRequestEvent(nameOfCSPHDataDisplayRequestEvent);
CHBSerializationID idOfCSPHDataDisplayRequestEvent(nameOfCSPHDataDisplayRequestEvent, createCSPHDataDisplayRequestEvent);
