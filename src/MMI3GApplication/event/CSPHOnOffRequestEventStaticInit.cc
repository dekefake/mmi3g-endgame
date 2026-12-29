/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHOnOffRequestEvent=0x08769af4 _GLOBAL__I_typeOfCSPHOnOffRequestEvent=0x08769ad8 _Z41__static_initialization_and_destruction_0ii=0x08769a40 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHOnOffRequestEvent=0x09cf76dc typeOfCSPHOnOffRequestEvent=0x09cf76e8 */
#include "CHBEventType.h"

extern const char nameOfCSPHOnOffRequestEvent[] __asm__("s_095e5510");
CHBEventCreator createCSPHOnOffRequestEvent __asm__("FUN_08769a08");

CHBEventType typeOfCSPHOnOffRequestEvent(nameOfCSPHOnOffRequestEvent);
CHBSerializationID idOfCSPHOnOffRequestEvent(nameOfCSPHOnOffRequestEvent, createCSPHOnOffRequestEvent);
