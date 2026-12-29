/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGErrorMemoryCtrlRequestEvent=0x0902da04 _GLOBAL__I_typeOfCSGErrorMemoryCtrlRequestEvent=0x0902d9e8 _Z41__static_initialization_and_destruction_0ii=0x0902d950 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGErrorMemoryCtrlRequestEvent=0x09d7d778 typeOfCSGErrorMemoryCtrlRequestEvent=0x09d7d784 */
#include "CHBEventType.h"

extern const char nameOfCSGErrorMemoryCtrlRequestEvent[] __asm__("s_0997cb5c");
CHBEventCreator createCSGErrorMemoryCtrlRequestEvent __asm__("FUN_0902d918");

CHBEventType typeOfCSGErrorMemoryCtrlRequestEvent(nameOfCSGErrorMemoryCtrlRequestEvent);
CHBSerializationID idOfCSGErrorMemoryCtrlRequestEvent(nameOfCSGErrorMemoryCtrlRequestEvent, createCSGErrorMemoryCtrlRequestEvent);
