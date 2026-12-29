/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHConManResponseEvent=0x09167f30 _GLOBAL__I_typeOfCSPHConManResponseEvent=0x09167f14 _Z41__static_initialization_and_destruction_0ii=0x09167e7c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHConManResponseEvent=0x09d8084c typeOfCSPHConManResponseEvent=0x09d80858 */
#include "CHBEventType.h"

extern const char nameOfCSPHConManResponseEvent[] __asm__("s_099d5170");
CHBEventCreator createCSPHConManResponseEvent __asm__("FUN_09167e04");

CHBEventType typeOfCSPHConManResponseEvent(nameOfCSPHConManResponseEvent);
CHBSerializationID idOfCSPHConManResponseEvent(nameOfCSPHConManResponseEvent, createCSPHConManResponseEvent);
