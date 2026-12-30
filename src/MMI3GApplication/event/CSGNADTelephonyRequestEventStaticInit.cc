/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNADTelephonyRequestEvent=0x0846aa78 _GLOBAL__I_typeOfCSGNADTelephonyRequestEvent=0x0846aa5c _Z41__static_initialization_and_destruction_0ii=0x0846a9c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNADTelephonyRequestEvent=0x09cdc7b0 typeOfCSGNADTelephonyRequestEvent=0x09cdc7bc */
#include "CHBEventType.h"

extern const char nameOfCSGNADTelephonyRequestEvent[] __asm__("s_0951d5e4");
CHBEventCreator createCSGNADTelephonyRequestEvent __asm__("FUN_0846a98c");

CHBEventType typeOfCSGNADTelephonyRequestEvent(nameOfCSGNADTelephonyRequestEvent);
CHBSerializationID idOfCSGNADTelephonyRequestEvent(nameOfCSGNADTelephonyRequestEvent, createCSGNADTelephonyRequestEvent);
