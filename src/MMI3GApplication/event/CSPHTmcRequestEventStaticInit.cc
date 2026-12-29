/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTmcRequestEvent=0x0906cce4 _GLOBAL__I_typeOfCSPHTmcRequestEvent=0x0906ccc8 _Z41__static_initialization_and_destruction_0ii=0x0906cc30 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTmcRequestEvent=0x09d7e13c typeOfCSPHTmcRequestEvent=0x09d7e148 */
#include "CHBEventType.h"

extern const char nameOfCSPHTmcRequestEvent[] __asm__("s_0998bdb8");
CHBEventCreator createCSPHTmcRequestEvent __asm__("FUN_0906cbf8");

CHBEventType typeOfCSPHTmcRequestEvent(nameOfCSPHTmcRequestEvent);
CHBSerializationID idOfCSPHTmcRequestEvent(nameOfCSPHTmcRequestEvent, createCSPHTmcRequestEvent);
