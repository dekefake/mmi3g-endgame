/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsSourceResponseEvent=0x08331098 _GLOBAL__I_typeOfCHBDmsSourceResponseEvent=0x0833107c _Z41__static_initialization_and_destruction_0ii=0x08330fe4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDmsSourceResponseEvent=0x09cd8d10 typeOfCHBDmsSourceResponseEvent=0x09cd8d1c */
#include "CHBEventType.h"

extern const char nameOfCHBDmsSourceResponseEvent[] __asm__("s_09489c38");
CHBEventCreator createCHBDmsSourceResponseEvent __asm__("FUN_08330f6c");

CHBEventType typeOfCHBDmsSourceResponseEvent(nameOfCHBDmsSourceResponseEvent);
CHBSerializationID idOfCHBDmsSourceResponseEvent(nameOfCHBDmsSourceResponseEvent, createCHBDmsSourceResponseEvent);
