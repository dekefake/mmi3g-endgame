/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCTMCTunerRequestEvent=0x081b3e48 _GLOBAL__I_typeOfCSNCTMCTunerRequestEvent=0x081b3e2c _Z41__static_initialization_and_destruction_0ii=0x081b3d94 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCTMCTunerRequestEvent=0x09a75dd8 typeOfCSNCTMCTunerRequestEvent=0x09a75de4 */
#include "CHBEventType.h"

extern const char nameOfCSNCTMCTunerRequestEvent[] __asm__("s_0940979c");
CHBEventCreator createCSNCTMCTunerRequestEvent __asm__("FUN_081b3d5c");

CHBEventType typeOfCSNCTMCTunerRequestEvent(nameOfCSNCTMCTunerRequestEvent);
CHBSerializationID idOfCSNCTMCTunerRequestEvent(nameOfCSNCTMCTunerRequestEvent, createCSNCTMCTunerRequestEvent);
