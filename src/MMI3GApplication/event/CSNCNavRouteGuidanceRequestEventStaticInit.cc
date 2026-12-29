/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavRouteGuidanceRequestEvent=0x081d2a50 _GLOBAL__I_typeOfCSNCNavRouteGuidanceRequestEvent=0x081d2a34 _Z41__static_initialization_and_destruction_0ii=0x081d299c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavRouteGuidanceRequestEvent=0x09a76184 typeOfCSNCNavRouteGuidanceRequestEvent=0x09a76190 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavRouteGuidanceRequestEvent[] __asm__("s_0940ed58");
CHBEventCreator createCSNCNavRouteGuidanceRequestEvent __asm__("FUN_081d2964");

CHBEventType typeOfCSNCNavRouteGuidanceRequestEvent(nameOfCSNCNavRouteGuidanceRequestEvent);
CHBSerializationID idOfCSNCNavRouteGuidanceRequestEvent(nameOfCSNCNavRouteGuidanceRequestEvent, createCSNCNavRouteGuidanceRequestEvent);
