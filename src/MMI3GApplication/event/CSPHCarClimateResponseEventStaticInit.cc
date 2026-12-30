/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarClimateResponseEvent=0x0914aa4c _GLOBAL__I_typeOfCSPHCarClimateResponseEvent=0x0914aa30 _Z41__static_initialization_and_destruction_0ii=0x0914a998 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarClimateResponseEvent=0x09d805cc typeOfCSPHCarClimateResponseEvent=0x09d805d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarClimateResponseEvent[] __asm__("s_099d3ccc");
CHBEventCreator createCSPHCarClimateResponseEvent __asm__("FUN_0914a920");

CHBEventType typeOfCSPHCarClimateResponseEvent(nameOfCSPHCarClimateResponseEvent);
CHBSerializationID idOfCSPHCarClimateResponseEvent(nameOfCSPHCarClimateResponseEvent, createCSPHCarClimateResponseEvent);
