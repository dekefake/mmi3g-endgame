/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHStartupResponseEvent=0x0871ec54 _GLOBAL__I_typeOfCSPHStartupResponseEvent=0x0871ec38 _Z41__static_initialization_and_destruction_0ii=0x0871eba0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHStartupResponseEvent=0x09cf64d4 typeOfCSPHStartupResponseEvent=0x09cf64e0 */
#include "CHBEventType.h"

extern const char nameOfCSPHStartupResponseEvent[] __asm__("s_095d8888");
CHBEventCreator createCSPHStartupResponseEvent __asm__("FUN_0871eb28");

CHBEventType typeOfCSPHStartupResponseEvent(nameOfCSPHStartupResponseEvent);
CHBSerializationID idOfCSPHStartupResponseEvent(nameOfCSPHStartupResponseEvent, createCSPHStartupResponseEvent);
