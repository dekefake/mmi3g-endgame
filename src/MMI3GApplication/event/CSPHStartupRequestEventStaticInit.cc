/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHStartupRequestEvent=0x0871ef2c _GLOBAL__I_typeOfCSPHStartupRequestEvent=0x0871ef10 _Z41__static_initialization_and_destruction_0ii=0x0871ee78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHStartupRequestEvent=0x09cf64e4 typeOfCSPHStartupRequestEvent=0x09cf64f0 */
#include "CHBEventType.h"

extern const char nameOfCSPHStartupRequestEvent[] __asm__("s_095d88d0");
CHBEventCreator createCSPHStartupRequestEvent __asm__("FUN_0871ee40");

CHBEventType typeOfCSPHStartupRequestEvent(nameOfCSPHStartupRequestEvent);
CHBSerializationID idOfCSPHStartupRequestEvent(nameOfCSPHStartupRequestEvent, createCSPHStartupRequestEvent);
