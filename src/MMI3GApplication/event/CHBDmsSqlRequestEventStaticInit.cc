/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsSqlRequestEvent=0x0832e81c _GLOBAL__I_typeOfCHBDmsSqlRequestEvent=0x0832e800 _Z41__static_initialization_and_destruction_0ii=0x0832e768 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDmsSqlRequestEvent=0x09cd8cd0 typeOfCHBDmsSqlRequestEvent=0x09cd8cdc */
#include "CHBEventType.h"

extern const char nameOfCHBDmsSqlRequestEvent[] __asm__("s_09489a00");
CHBEventCreator createCHBDmsSqlRequestEvent __asm__("FUN_0832e730");

CHBEventType typeOfCHBDmsSqlRequestEvent(nameOfCHBDmsSqlRequestEvent);
CHBSerializationID idOfCHBDmsSqlRequestEvent(nameOfCHBDmsSqlRequestEvent, createCHBDmsSqlRequestEvent);
