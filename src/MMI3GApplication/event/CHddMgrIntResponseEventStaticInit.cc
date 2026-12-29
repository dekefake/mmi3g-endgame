/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrIntResponseEvent=0x0852e068 _GLOBAL__I_typeOfCHddMgrIntResponseEvent=0x0852e04c _Z41__static_initialization_and_destruction_0ii=0x0852dfb4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHddMgrIntResponseEvent=0x09cdf78c typeOfCHddMgrIntResponseEvent=0x09cdf798 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrIntResponseEvent[] __asm__("s_0954fb90");
CHBEventCreator createCHddMgrIntResponseEvent __asm__("FUN_0852dd24");

CHBEventType typeOfCHddMgrIntResponseEvent(nameOfCHddMgrIntResponseEvent);
CHBSerializationID idOfCHddMgrIntResponseEvent(nameOfCHddMgrIntResponseEvent, createCHddMgrIntResponseEvent);
