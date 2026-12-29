/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcResponseEvent=0x0906c970 _GLOBAL__I_typeOfCSPHTmcResponseEvent=0x0906c954 _Z41__static_initialization_and_destruction_0ii=0x0906c8bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcResponseEvent=0x09d7e12c typeOfCSPHTmcResponseEvent=0x09d7e138 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcResponseEvent[] __asm__("s_0998bd60");
CHBEventCreator createCSPHTmcResponseEvent __asm__("FUN_0906c72c");

CHBEventType typeOfCSPHTmcResponseEvent(nameOfCSPHTmcResponseEvent);
CHBSerializationID idOfCSPHTmcResponseEvent(nameOfCSPHTmcResponseEvent, createCSPHTmcResponseEvent);
