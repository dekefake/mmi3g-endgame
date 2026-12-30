/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcEngineeringRequestEvent=0x0906e4f8 _GLOBAL__I_typeOfCSPHTmcEngineeringRequestEvent=0x0906e4dc _Z41__static_initialization_and_destruction_0ii=0x0906e444 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcEngineeringRequestEvent=0x09d7e18c typeOfCSPHTmcEngineeringRequestEvent=0x09d7e198 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcEngineeringRequestEvent[] __asm__("s_0998c000");
CHBEventCreator createCSPHTmcEngineeringRequestEvent __asm__("FUN_0906e40c");

CHBEventType typeOfCSPHTmcEngineeringRequestEvent(nameOfCSPHTmcEngineeringRequestEvent);
CHBSerializationID idOfCSPHTmcEngineeringRequestEvent(nameOfCSPHTmcEngineeringRequestEvent, createCSPHTmcEngineeringRequestEvent);
