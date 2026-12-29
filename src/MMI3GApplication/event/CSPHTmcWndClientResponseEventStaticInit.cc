/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcWndClientResponseEvent=0x09072c2c _GLOBAL__I_typeOfCSPHTmcWndClientResponseEvent=0x09072c10 _Z41__static_initialization_and_destruction_0ii=0x09072b78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcWndClientResponseEvent=0x09d7e26c typeOfCSPHTmcWndClientResponseEvent=0x09d7e278 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcWndClientResponseEvent[] __asm__("s_0998c5c0");
CHBEventCreator createCSPHTmcWndClientResponseEvent __asm__("FUN_09072a7c");

CHBEventType typeOfCSPHTmcWndClientResponseEvent(nameOfCSPHTmcWndClientResponseEvent);
CHBSerializationID idOfCSPHTmcWndClientResponseEvent(nameOfCSPHTmcWndClientResponseEvent, createCSPHTmcWndClientResponseEvent);
