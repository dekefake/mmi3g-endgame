/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrIntRequestEvent=0x0852e4d4 _GLOBAL__I_typeOfCHddMgrIntRequestEvent=0x0852e4b8 _Z41__static_initialization_and_destruction_0ii=0x0852e420 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHddMgrIntRequestEvent=0x09cdf79c typeOfCHddMgrIntRequestEvent=0x09cdf7a8 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrIntRequestEvent[] __asm__("s_0954fbd4");
CHBEventCreator createCHddMgrIntRequestEvent __asm__("FUN_0852e3e8");

CHBEventType typeOfCHddMgrIntRequestEvent(nameOfCHddMgrIntRequestEvent);
CHBSerializationID idOfCHddMgrIntRequestEvent(nameOfCHddMgrIntRequestEvent, createCHddMgrIntRequestEvent);
