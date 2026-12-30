/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsSourceRequestEvent=0x083318fc _GLOBAL__I_typeOfCHBDmsSourceRequestEvent=0x083318e0 _Z41__static_initialization_and_destruction_0ii=0x08331848 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDmsSourceRequestEvent=0x09cd8d20 typeOfCHBDmsSourceRequestEvent=0x09cd8d2c */
#include "CHBEventType.h"

extern const char nameOfCHBDmsSourceRequestEvent[] __asm__("s_09489c98");
CHBEventCreator createCHBDmsSourceRequestEvent __asm__("FUN_08331810");

CHBEventType typeOfCHBDmsSourceRequestEvent(nameOfCHBDmsSourceRequestEvent);
CHBSerializationID idOfCHBDmsSourceRequestEvent(nameOfCHBDmsSourceRequestEvent, createCHBDmsSourceRequestEvent);
