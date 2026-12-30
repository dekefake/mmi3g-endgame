/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavTrailMgtResponseEvent=0x081ddf98 _GLOBAL__I_typeOfCSNCNavTrailMgtResponseEvent=0x081ddf7c _Z41__static_initialization_and_destruction_0ii=0x081ddee4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavTrailMgtResponseEvent=0x09a7633c typeOfCSNCNavTrailMgtResponseEvent=0x09a76348 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavTrailMgtResponseEvent[] __asm__("s_0940fa28");
CHBEventCreator createCSNCNavTrailMgtResponseEvent __asm__("FUN_081dde6c");

CHBEventType typeOfCSNCNavTrailMgtResponseEvent(nameOfCSNCNavTrailMgtResponseEvent);
CHBSerializationID idOfCSNCNavTrailMgtResponseEvent(nameOfCSNCNavTrailMgtResponseEvent, createCSNCNavTrailMgtResponseEvent);
