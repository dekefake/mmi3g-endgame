/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrServiceClientRequestEvent=0x0853f8d0 _GLOBAL__I_typeOfCNdrServiceClientRequestEvent=0x0853f8b4 _Z41__static_initialization_and_destruction_0ii=0x0853f81c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCNdrServiceClientRequestEvent=0x09cdfcd0 typeOfCNdrServiceClientRequestEvent=0x09cdfcdc */
#include "CHBEventType.h"

extern const char nameOfCNdrServiceClientRequestEvent[] __asm__("s_095543ac");
CHBEventCreator createCNdrServiceClientRequestEvent __asm__("FUN_0853f7e4");

CHBEventType typeOfCNdrServiceClientRequestEvent(nameOfCNdrServiceClientRequestEvent);
CHBSerializationID idOfCNdrServiceClientRequestEvent(nameOfCNdrServiceClientRequestEvent, createCNdrServiceClientRequestEvent);
