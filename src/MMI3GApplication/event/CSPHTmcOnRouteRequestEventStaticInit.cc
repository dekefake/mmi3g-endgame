/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcOnRouteRequestEvent=0x0906fec4 _GLOBAL__I_typeOfCSPHTmcOnRouteRequestEvent=0x0906fea8 _Z41__static_initialization_and_destruction_0ii=0x0906fe10 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcOnRouteRequestEvent=0x09d7e1dc typeOfCSPHTmcOnRouteRequestEvent=0x09d7e1e8 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcOnRouteRequestEvent[] __asm__("s_0998c1d4");
CHBEventCreator createCSPHTmcOnRouteRequestEvent __asm__("FUN_0906fdd8");

CHBEventType typeOfCSPHTmcOnRouteRequestEvent(nameOfCSPHTmcOnRouteRequestEvent);
CHBSerializationID idOfCSPHTmcOnRouteRequestEvent(nameOfCSPHTmcOnRouteRequestEvent, createCSPHTmcOnRouteRequestEvent);
