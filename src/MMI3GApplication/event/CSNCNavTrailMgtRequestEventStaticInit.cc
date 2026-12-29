/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavTrailMgtRequestEvent=0x081de4c4 _GLOBAL__I_typeOfCSNCNavTrailMgtRequestEvent=0x081de4a8 _Z41__static_initialization_and_destruction_0ii=0x081de410 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavTrailMgtRequestEvent=0x09a7634c typeOfCSNCNavTrailMgtRequestEvent=0x09a76358 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavTrailMgtRequestEvent[] __asm__("s_0940fa74");
CHBEventCreator createCSNCNavTrailMgtRequestEvent __asm__("FUN_081de3d8");

CHBEventType typeOfCSNCNavTrailMgtRequestEvent(nameOfCSNCNavTrailMgtRequestEvent);
CHBSerializationID idOfCSNCNavTrailMgtRequestEvent(nameOfCSNCNavTrailMgtRequestEvent, createCSNCNavTrailMgtRequestEvent);
