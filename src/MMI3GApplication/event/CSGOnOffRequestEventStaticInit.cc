/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGOnOffRequestEvent=0x0876cf80 _GLOBAL__I_typeOfCSGOnOffRequestEvent=0x0876cf64 _Z41__static_initialization_and_destruction_0ii=0x0876cecc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGOnOffRequestEvent=0x09cf772c typeOfCSGOnOffRequestEvent=0x09cf7738 */
#include "CHBEventType.h"

extern const char nameOfCSGOnOffRequestEvent[] __asm__("s_095e5894");
CHBEventCreator createCSGOnOffRequestEvent __asm__("FUN_0876ce94");

CHBEventType typeOfCSGOnOffRequestEvent(nameOfCSGOnOffRequestEvent);
CHBSerializationID idOfCSGOnOffRequestEvent(nameOfCSGOnOffRequestEvent, createCSGOnOffRequestEvent);
