/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCPowerOnOffRequestEvent=0x08e4e46c _GLOBAL__I_typeOfCSNCPowerOnOffRequestEvent=0x08e4e450 _Z41__static_initialization_and_destruction_0ii=0x08e4e3b8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCPowerOnOffRequestEvent=0x09d1133c typeOfCSNCPowerOnOffRequestEvent=0x09d11348 */
#include "CHBEventType.h"

extern const char nameOfCSNCPowerOnOffRequestEvent[] __asm__("s_0986cbdc");
CHBEventCreator createCSNCPowerOnOffRequestEvent __asm__("FUN_08e4e380");

CHBEventType typeOfCSNCPowerOnOffRequestEvent(nameOfCSNCPowerOnOffRequestEvent);
CHBSerializationID idOfCSNCPowerOnOffRequestEvent(nameOfCSNCPowerOnOffRequestEvent, createCSNCPowerOnOffRequestEvent);
