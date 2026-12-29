/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPVCardRequestEvent=0x091c91f8 _GLOBAL__I_typeOfCSPVCardRequestEvent=0x091c91dc _Z41__static_initialization_and_destruction_0ii=0x091c9144 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPVCardRequestEvent=0x09d814b0 typeOfCSPVCardRequestEvent=0x09d814bc */
#include "CHBEventType.h"

extern const char nameOfCSPVCardRequestEvent[] __asm__("s_099db28c");
CHBEventCreator createCSPVCardRequestEvent __asm__("FUN_091c910c");

CHBEventType typeOfCSPVCardRequestEvent(nameOfCSPVCardRequestEvent);
CHBSerializationID idOfCSPVCardRequestEvent(nameOfCSPVCardRequestEvent, createCSPVCardRequestEvent);
