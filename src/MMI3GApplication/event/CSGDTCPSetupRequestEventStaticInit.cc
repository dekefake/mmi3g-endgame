/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDTCPSetupRequestEvent=0x0848dacc _GLOBAL__I_typeOfCSGDTCPSetupRequestEvent=0x0848dab0 _Z41__static_initialization_and_destruction_0ii=0x0848da18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDTCPSetupRequestEvent=0x09cdd030 typeOfCSGDTCPSetupRequestEvent=0x09cdd03c */
#include "CHBEventType.h"

extern const char nameOfCSGDTCPSetupRequestEvent[] __asm__("s_09523bdc");
CHBEventCreator createCSGDTCPSetupRequestEvent __asm__("FUN_0848d9e0");

CHBEventType typeOfCSGDTCPSetupRequestEvent(nameOfCSGDTCPSetupRequestEvent);
CHBSerializationID idOfCSGDTCPSetupRequestEvent(nameOfCSGDTCPSetupRequestEvent, createCSGDTCPSetupRequestEvent);
