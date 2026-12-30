/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDataDisplayResponseEvent=0x09173330 _GLOBAL__I_typeOfCSPHDataDisplayResponseEvent=0x09173314 _Z41__static_initialization_and_destruction_0ii=0x0917327c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDataDisplayResponseEvent=0x09d8093c typeOfCSPHDataDisplayResponseEvent=0x09d80948 */
#include "CHBEventType.h"

extern const char nameOfCSPHDataDisplayResponseEvent[] __asm__("s_099d58fc");
CHBEventCreator createCSPHDataDisplayResponseEvent __asm__("FUN_09173204");

CHBEventType typeOfCSPHDataDisplayResponseEvent(nameOfCSPHDataDisplayResponseEvent);
CHBSerializationID idOfCSPHDataDisplayResponseEvent(nameOfCSPHDataDisplayResponseEvent, createCSPHDataDisplayResponseEvent);
