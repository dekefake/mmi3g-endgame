/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcDataClientRequestEvent=0x080f1640 _GLOBAL__I_typeOfCSGTmcDataClientRequestEvent=0x080f1624 _Z41__static_initialization_and_destruction_0ii=0x080f158c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcDataClientRequestEvent=0x09a6cae8 typeOfCSGTmcDataClientRequestEvent=0x09a6caf4 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcDataClientRequestEvent[] __asm__("s_093e6a9c");
CHBEventCreator createCSGTmcDataClientRequestEvent __asm__("FUN_080f1554");

CHBEventType typeOfCSGTmcDataClientRequestEvent(nameOfCSGTmcDataClientRequestEvent);
CHBSerializationID idOfCSGTmcDataClientRequestEvent(nameOfCSGTmcDataClientRequestEvent, createCSGTmcDataClientRequestEvent);
