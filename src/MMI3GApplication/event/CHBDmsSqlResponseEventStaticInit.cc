/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsSqlResponseEvent=0x0832e2f4 _GLOBAL__I_typeOfCHBDmsSqlResponseEvent=0x0832e2d8 _Z41__static_initialization_and_destruction_0ii=0x0832e240 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDmsSqlResponseEvent=0x09cd8cc0 typeOfCHBDmsSqlResponseEvent=0x09cd8ccc */
#include "CHBEventType.h"

extern const char nameOfCHBDmsSqlResponseEvent[] __asm__("s_094899a4");
CHBEventCreator createCHBDmsSqlResponseEvent __asm__("FUN_0832e208");

CHBEventType typeOfCHBDmsSqlResponseEvent(nameOfCHBDmsSqlResponseEvent);
CHBSerializationID idOfCHBDmsSqlResponseEvent(nameOfCHBDmsSqlResponseEvent, createCHBDmsSqlResponseEvent);
