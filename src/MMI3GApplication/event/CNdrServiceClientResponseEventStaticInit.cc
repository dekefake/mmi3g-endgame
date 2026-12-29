/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrServiceClientResponseEvent=0x0853f5b8 _GLOBAL__I_typeOfCNdrServiceClientResponseEvent=0x0853f59c _Z41__static_initialization_and_destruction_0ii=0x0853f504 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCNdrServiceClientResponseEvent=0x09cdfcc0 typeOfCNdrServiceClientResponseEvent=0x09cdfccc */
#include "CHBEventType.h"

extern const char nameOfCNdrServiceClientResponseEvent[] __asm__("s_09554360");
CHBEventCreator createCNdrServiceClientResponseEvent __asm__("FUN_0853f48c");

CHBEventType typeOfCNdrServiceClientResponseEvent(nameOfCNdrServiceClientResponseEvent);
CHBSerializationID idOfCNdrServiceClientResponseEvent(nameOfCNdrServiceClientResponseEvent, createCNdrServiceClientResponseEvent);
