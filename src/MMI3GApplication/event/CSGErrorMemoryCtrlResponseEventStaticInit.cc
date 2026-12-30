/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGErrorMemoryCtrlResponseEvent=0x0902d468 _GLOBAL__I_typeOfCSGErrorMemoryCtrlResponseEvent=0x0902d44c _Z41__static_initialization_and_destruction_0ii=0x0902d3b4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGErrorMemoryCtrlResponseEvent=0x09d7d768 typeOfCSGErrorMemoryCtrlResponseEvent=0x09d7d774 */
#include "CHBEventType.h"

extern const char nameOfCSGErrorMemoryCtrlResponseEvent[] __asm__("s_0997caf0");
CHBEventCreator createCSGErrorMemoryCtrlResponseEvent __asm__("FUN_0902d33c");

CHBEventType typeOfCSGErrorMemoryCtrlResponseEvent(nameOfCSGErrorMemoryCtrlResponseEvent);
CHBSerializationID idOfCSGErrorMemoryCtrlResponseEvent(nameOfCSGErrorMemoryCtrlResponseEvent, createCSGErrorMemoryCtrlResponseEvent);
