/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSNavRequestEvent=0x08dd1fc8 _GLOBAL__I_typeOfCSGSNavRequestEvent=0x08dd1fac _Z41__static_initialization_and_destruction_0ii=0x08dd1f14 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSNavRequestEvent=0x09d0fb38 typeOfCSGSNavRequestEvent=0x09d0fb44 */
#include "CHBEventType.h"

extern const char nameOfCSGSNavRequestEvent[] __asm__("s_098520ec");
CHBEventCreator createCSGSNavRequestEvent __asm__("FUN_08dd1edc");

CHBEventType typeOfCSGSNavRequestEvent(nameOfCSGSNavRequestEvent);
CHBSerializationID idOfCSGSNavRequestEvent(nameOfCSGSNavRequestEvent, createCSGSNavRequestEvent);
