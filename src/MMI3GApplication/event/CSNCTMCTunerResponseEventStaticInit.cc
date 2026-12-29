/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCTMCTunerResponseEvent=0x081b3acc _GLOBAL__I_typeOfCSNCTMCTunerResponseEvent=0x081b3ab0 _Z41__static_initialization_and_destruction_0ii=0x081b3a18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCTMCTunerResponseEvent=0x09a75dc8 typeOfCSNCTMCTunerResponseEvent=0x09a75dd4 */
#include "CHBEventType.h"

extern const char nameOfCSNCTMCTunerResponseEvent[] __asm__("s_09409754");
CHBEventCreator createCSNCTMCTunerResponseEvent __asm__("FUN_081b38d4");

CHBEventType typeOfCSNCTMCTunerResponseEvent(nameOfCSNCTMCTunerResponseEvent);
CHBSerializationID idOfCSNCTMCTunerResponseEvent(nameOfCSNCTMCTunerResponseEvent, createCSNCTMCTunerResponseEvent);
