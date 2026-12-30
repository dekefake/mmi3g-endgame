/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGErrorMemoryAppRequestEvent=0x0902b490 _GLOBAL__I_typeOfCSGErrorMemoryAppRequestEvent=0x0902b474 _Z41__static_initialization_and_destruction_0ii=0x0902b3dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGErrorMemoryAppRequestEvent=0x09d7d728 typeOfCSGErrorMemoryAppRequestEvent=0x09d7d734 */
#include "CHBEventType.h"

extern const char nameOfCSGErrorMemoryAppRequestEvent[] __asm__("s_0997c848");
CHBEventCreator createCSGErrorMemoryAppRequestEvent __asm__("FUN_0902b3a4");

CHBEventType typeOfCSGErrorMemoryAppRequestEvent(nameOfCSGErrorMemoryAppRequestEvent);
CHBSerializationID idOfCSGErrorMemoryAppRequestEvent(nameOfCSGErrorMemoryAppRequestEvent, createCSGErrorMemoryAppRequestEvent);
