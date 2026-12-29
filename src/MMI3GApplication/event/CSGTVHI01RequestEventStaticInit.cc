/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTVHI01RequestEvent=0x0847a738 _GLOBAL__I_typeOfCSGTVHI01RequestEvent=0x0847a71c _Z41__static_initialization_and_destruction_0ii=0x0847a684 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTVHI01RequestEvent=0x09cdc8c4 typeOfCSGTVHI01RequestEvent=0x09cdc8d0 */
#include "CHBEventType.h"

extern const char nameOfCSGTVHI01RequestEvent[] __asm__("s_0951dfdc");
CHBEventCreator createCSGTVHI01RequestEvent __asm__("FUN_0847a64c");

CHBEventType typeOfCSGTVHI01RequestEvent(nameOfCSGTVHI01RequestEvent);
CHBSerializationID idOfCSGTVHI01RequestEvent(nameOfCSGTVHI01RequestEvent, createCSGTVHI01RequestEvent);
