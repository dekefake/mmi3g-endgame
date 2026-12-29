/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrDebugIntResponseEvent=0x08538da0 _GLOBAL__I_typeOfCHddMgrDebugIntResponseEvent=0x08538d84 _Z41__static_initialization_and_destruction_0ii=0x08538cec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHddMgrDebugIntResponseEvent=0x09cdfb6c typeOfCHddMgrDebugIntResponseEvent=0x09cdfb78 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrDebugIntResponseEvent[] __asm__("s_0955345c");
CHBEventCreator createCHddMgrDebugIntResponseEvent __asm__("FUN_08538c74");

CHBEventType typeOfCHddMgrDebugIntResponseEvent(nameOfCHddMgrDebugIntResponseEvent);
CHBSerializationID idOfCHddMgrDebugIntResponseEvent(nameOfCHddMgrDebugIntResponseEvent, createCHddMgrDebugIntResponseEvent);
