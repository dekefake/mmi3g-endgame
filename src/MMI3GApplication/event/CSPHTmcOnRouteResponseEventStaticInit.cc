/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcOnRouteResponseEvent=0x0906fc14 _GLOBAL__I_typeOfCSPHTmcOnRouteResponseEvent=0x0906fbf8 _Z41__static_initialization_and_destruction_0ii=0x0906fb60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcOnRouteResponseEvent=0x09d7e1cc typeOfCSPHTmcOnRouteResponseEvent=0x09d7e1d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcOnRouteResponseEvent[] __asm__("s_0998c18c");
CHBEventCreator createCSPHTmcOnRouteResponseEvent __asm__("FUN_0906fb28");

CHBEventType typeOfCSPHTmcOnRouteResponseEvent(nameOfCSPHTmcOnRouteResponseEvent);
CHBSerializationID idOfCSPHTmcOnRouteResponseEvent(nameOfCSPHTmcOnRouteResponseEvent, createCSPHTmcOnRouteResponseEvent);
