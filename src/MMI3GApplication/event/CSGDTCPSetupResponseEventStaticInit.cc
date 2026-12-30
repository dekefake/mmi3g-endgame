/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDTCPSetupResponseEvent=0x0848d704 _GLOBAL__I_typeOfCSGDTCPSetupResponseEvent=0x0848d6e8 _Z41__static_initialization_and_destruction_0ii=0x0848d650 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDTCPSetupResponseEvent=0x09cdd020 typeOfCSGDTCPSetupResponseEvent=0x09cdd02c */
#include "CHBEventType.h"

extern const char nameOfCSGDTCPSetupResponseEvent[] __asm__("s_09523b94");
CHBEventCreator createCSGDTCPSetupResponseEvent __asm__("FUN_0848d5d8");

CHBEventType typeOfCSGDTCPSetupResponseEvent(nameOfCSGDTCPSetupResponseEvent);
CHBSerializationID idOfCSGDTCPSetupResponseEvent(nameOfCSGDTCPSetupResponseEvent, createCSGDTCPSetupResponseEvent);
