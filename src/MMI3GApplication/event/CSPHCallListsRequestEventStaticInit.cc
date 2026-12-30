/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCallListsRequestEvent=0x09144058 _GLOBAL__I_typeOfCSPHCallListsRequestEvent=0x0914403c _Z41__static_initialization_and_destruction_0ii=0x09143fa4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCallListsRequestEvent=0x09d8058c typeOfCSPHCallListsRequestEvent=0x09d80598 */
#include "CHBEventType.h"

extern const char nameOfCSPHCallListsRequestEvent[] __asm__("s_099d3928");
CHBEventCreator createCSPHCallListsRequestEvent __asm__("FUN_09143f6c");

CHBEventType typeOfCSPHCallListsRequestEvent(nameOfCSPHCallListsRequestEvent);
CHBSerializationID idOfCSPHCallListsRequestEvent(nameOfCSPHCallListsRequestEvent, createCSPHCallListsRequestEvent);
