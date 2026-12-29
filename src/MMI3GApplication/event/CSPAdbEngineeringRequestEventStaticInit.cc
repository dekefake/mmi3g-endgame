/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPAdbEngineeringRequestEvent=0x09122380 _GLOBAL__I_typeOfCSPAdbEngineeringRequestEvent=0x09122364 _Z41__static_initialization_and_destruction_0ii=0x091222cc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPAdbEngineeringRequestEvent=0x09d80214 typeOfCSPAdbEngineeringRequestEvent=0x09d80220 */
#include "CHBEventType.h"

extern const char nameOfCSPAdbEngineeringRequestEvent[] __asm__("s_099d1824");
CHBEventCreator createCSPAdbEngineeringRequestEvent __asm__("FUN_09122294");

CHBEventType typeOfCSPAdbEngineeringRequestEvent(nameOfCSPAdbEngineeringRequestEvent);
CHBSerializationID idOfCSPAdbEngineeringRequestEvent(nameOfCSPAdbEngineeringRequestEvent, createCSPAdbEngineeringRequestEvent);
