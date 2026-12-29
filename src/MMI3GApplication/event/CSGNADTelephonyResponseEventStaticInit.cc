/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNADTelephonyResponseEvent=0x0846a884 _GLOBAL__I_typeOfCSGNADTelephonyResponseEvent=0x0846a868 _Z41__static_initialization_and_destruction_0ii=0x0846a7d0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNADTelephonyResponseEvent=0x09cdc7a0 typeOfCSGNADTelephonyResponseEvent=0x09cdc7ac */
#include "CHBEventType.h"

extern const char nameOfCSGNADTelephonyResponseEvent[] __asm__("s_0951d598");
CHBEventCreator createCSGNADTelephonyResponseEvent __asm__("FUN_0846a798");

CHBEventType typeOfCSGNADTelephonyResponseEvent(nameOfCSGNADTelephonyResponseEvent);
CHBSerializationID idOfCSGNADTelephonyResponseEvent(nameOfCSGNADTelephonyResponseEvent, createCSGNADTelephonyResponseEvent);
