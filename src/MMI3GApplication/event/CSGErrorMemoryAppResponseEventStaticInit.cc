/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGErrorMemoryAppResponseEvent=0x0902b070 _GLOBAL__I_typeOfCSGErrorMemoryAppResponseEvent=0x0902b054 _Z41__static_initialization_and_destruction_0ii=0x0902afbc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGErrorMemoryAppResponseEvent=0x09d7d718 typeOfCSGErrorMemoryAppResponseEvent=0x09d7d724 */
#include "CHBEventType.h"

extern const char nameOfCSGErrorMemoryAppResponseEvent[] __asm__("s_0997c7dc");
CHBEventCreator createCSGErrorMemoryAppResponseEvent __asm__("FUN_0902af44");

CHBEventType typeOfCSGErrorMemoryAppResponseEvent(nameOfCSGErrorMemoryAppResponseEvent);
CHBSerializationID idOfCSGErrorMemoryAppResponseEvent(nameOfCSGErrorMemoryAppResponseEvent, createCSGErrorMemoryAppResponseEvent);
