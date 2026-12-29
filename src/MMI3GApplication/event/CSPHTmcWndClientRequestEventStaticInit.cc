/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcWndClientRequestEvent=0x09072fa0 _GLOBAL__I_typeOfCSPHTmcWndClientRequestEvent=0x09072f84 _Z41__static_initialization_and_destruction_0ii=0x09072eec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcWndClientRequestEvent=0x09d7e27c typeOfCSPHTmcWndClientRequestEvent=0x09d7e288 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcWndClientRequestEvent[] __asm__("s_0998c628");
CHBEventCreator createCSPHTmcWndClientRequestEvent __asm__("FUN_09072eb4");

CHBEventType typeOfCSPHTmcWndClientRequestEvent(nameOfCSPHTmcWndClientRequestEvent);
CHBSerializationID idOfCSPHTmcWndClientRequestEvent(nameOfCSPHTmcWndClientRequestEvent, createCSPHTmcWndClientRequestEvent);
