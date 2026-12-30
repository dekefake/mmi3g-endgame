/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSNavResponseEvent=0x08dd152c _GLOBAL__I_typeOfCSGSNavResponseEvent=0x08dd1510 _Z41__static_initialization_and_destruction_0ii=0x08dd1478 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSNavResponseEvent=0x09d0fb28 typeOfCSGSNavResponseEvent=0x09d0fb34 */
#include "CHBEventType.h"

extern const char nameOfCSGSNavResponseEvent[] __asm__("s_09852094");
CHBEventCreator createCSGSNavResponseEvent __asm__("FUN_08dd1440");

CHBEventType typeOfCSGSNavResponseEvent(nameOfCSGSNavResponseEvent);
CHBSerializationID idOfCSGSNavResponseEvent(nameOfCSGSNavResponseEvent, createCSGSNavResponseEvent);
