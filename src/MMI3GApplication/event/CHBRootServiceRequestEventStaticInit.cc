/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBRootServiceRequestEvent=0x08c74e44 _GLOBAL__I_typeOfCHBRootServiceRequestEvent=0x08c74e28 _Z41__static_initialization_and_destruction_0ii=0x08c74d90 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBRootServiceRequestEvent=0x09d0ad08 typeOfCHBRootServiceRequestEvent=0x09d0ad14 */
#include "CHBEventType.h"

extern const char nameOfCHBRootServiceRequestEvent[] __asm__("s_09806148");
CHBEventCreator createCHBRootServiceRequestEvent __asm__("FUN_08c74d58");

CHBEventType typeOfCHBRootServiceRequestEvent(nameOfCHBRootServiceRequestEvent);
CHBSerializationID idOfCHBRootServiceRequestEvent(nameOfCHBRootServiceRequestEvent, createCHBRootServiceRequestEvent);
