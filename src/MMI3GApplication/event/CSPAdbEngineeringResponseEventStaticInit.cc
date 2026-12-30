/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPAdbEngineeringResponseEvent=0x09122090 _GLOBAL__I_typeOfCSPAdbEngineeringResponseEvent=0x09122074 _Z41__static_initialization_and_destruction_0ii=0x09121fdc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPAdbEngineeringResponseEvent=0x09d80204 typeOfCSPAdbEngineeringResponseEvent=0x09d80210 */
#include "CHBEventType.h"

extern const char nameOfCSPAdbEngineeringResponseEvent[] __asm__("s_099d17d8");
CHBEventCreator createCSPAdbEngineeringResponseEvent __asm__("FUN_09121f64");

CHBEventType typeOfCSPAdbEngineeringResponseEvent(nameOfCSPAdbEngineeringResponseEvent);
CHBSerializationID idOfCSPAdbEngineeringResponseEvent(nameOfCSPAdbEngineeringResponseEvent, createCSPAdbEngineeringResponseEvent);
