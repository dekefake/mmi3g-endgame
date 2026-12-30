/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcEngineeringResponseEvent=0x0906e218 _GLOBAL__I_typeOfCSPHTmcEngineeringResponseEvent=0x0906e1fc _Z41__static_initialization_and_destruction_0ii=0x0906e164 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcEngineeringResponseEvent=0x09d7e17c typeOfCSPHTmcEngineeringResponseEvent=0x09d7e188 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcEngineeringResponseEvent[] __asm__("s_0998bfb4");
CHBEventCreator createCSPHTmcEngineeringResponseEvent __asm__("FUN_0906e0ec");

CHBEventType typeOfCSPHTmcEngineeringResponseEvent(nameOfCSPHTmcEngineeringResponseEvent);
CHBSerializationID idOfCSPHTmcEngineeringResponseEvent(nameOfCSPHTmcEngineeringResponseEvent, createCSPHTmcEngineeringResponseEvent);
