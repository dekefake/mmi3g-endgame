/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNameResolveClientRequestEvent=0x08473860 _GLOBAL__I_typeOfCSGNameResolveClientRequestEvent=0x08473844 _Z41__static_initialization_and_destruction_0ii=0x084737ac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNameResolveClientRequestEvent=0x09cdc874 typeOfCSGNameResolveClientRequestEvent=0x09cdc880 */
#include "CHBEventType.h"

extern const char nameOfCSGNameResolveClientRequestEvent[] __asm__("s_0951dc44");
CHBEventCreator createCSGNameResolveClientRequestEvent __asm__("FUN_08473774");

CHBEventType typeOfCSGNameResolveClientRequestEvent(nameOfCSGNameResolveClientRequestEvent);
CHBSerializationID idOfCSGNameResolveClientRequestEvent(nameOfCSGNameResolveClientRequestEvent, createCSGNameResolveClientRequestEvent);
