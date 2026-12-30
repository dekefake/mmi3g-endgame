/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCPowerOnOffResponseEvent=0x08e4e1bc _GLOBAL__I_typeOfCSNCPowerOnOffResponseEvent=0x08e4e1a0 _Z41__static_initialization_and_destruction_0ii=0x08e4e108 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCPowerOnOffResponseEvent=0x09d1132c typeOfCSNCPowerOnOffResponseEvent=0x09d11338 */
#include "CHBEventType.h"

extern const char nameOfCSNCPowerOnOffResponseEvent[] __asm__("s_0986cb94");
CHBEventCreator createCSNCPowerOnOffResponseEvent __asm__("FUN_08e4e090");

CHBEventType typeOfCSNCPowerOnOffResponseEvent(nameOfCSNCPowerOnOffResponseEvent);
CHBSerializationID idOfCSNCPowerOnOffResponseEvent(nameOfCSNCPowerOnOffResponseEvent, createCSNCPowerOnOffResponseEvent);
