/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGOnOffResponseEvent=0x0876cb00 _GLOBAL__I_typeOfCSGOnOffResponseEvent=0x0876cae4 _Z41__static_initialization_and_destruction_0ii=0x0876ca4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGOnOffResponseEvent=0x09cf771c typeOfCSGOnOffResponseEvent=0x09cf7728 */
#include "CHBEventType.h"

extern const char nameOfCSGOnOffResponseEvent[] __asm__("s_095e5850");
CHBEventCreator createCSGOnOffResponseEvent __asm__("FUN_0876c9d4");

CHBEventType typeOfCSGOnOffResponseEvent(nameOfCSGOnOffResponseEvent);
CHBSerializationID idOfCSGOnOffResponseEvent(nameOfCSGOnOffResponseEvent, createCSGOnOffResponseEvent);
