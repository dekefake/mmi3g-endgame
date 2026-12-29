/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTVHI01ResponseEvent=0x0847a1b4 _GLOBAL__I_typeOfCSGTVHI01ResponseEvent=0x0847a198 _Z41__static_initialization_and_destruction_0ii=0x0847a100 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTVHI01ResponseEvent=0x09cdc8b4 typeOfCSGTVHI01ResponseEvent=0x09cdc8c0 */
#include "CHBEventType.h"

extern const char nameOfCSGTVHI01ResponseEvent[] __asm__("s_0951df98");
CHBEventCreator createCSGTVHI01ResponseEvent __asm__("FUN_08479e60");

CHBEventType typeOfCSGTVHI01ResponseEvent(nameOfCSGTVHI01ResponseEvent);
CHBSerializationID idOfCSGTVHI01ResponseEvent(nameOfCSGTVHI01ResponseEvent, createCSGTVHI01ResponseEvent);
