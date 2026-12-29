/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcDataClientResponseEvent=0x080f1000 _GLOBAL__I_typeOfCSGTmcDataClientResponseEvent=0x080f0fe4 _Z41__static_initialization_and_destruction_0ii=0x080f0f4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcDataClientResponseEvent=0x09a6cad8 typeOfCSGTmcDataClientResponseEvent=0x09a6cae4 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcDataClientResponseEvent[] __asm__("s_093e6a34");
CHBEventCreator createCSGTmcDataClientResponseEvent __asm__("FUN_080f0e2c");

CHBEventType typeOfCSGTmcDataClientResponseEvent(nameOfCSGTmcDataClientResponseEvent);
CHBSerializationID idOfCSGTmcDataClientResponseEvent(nameOfCSGTmcDataClientResponseEvent, createCSGTmcDataClientResponseEvent);
