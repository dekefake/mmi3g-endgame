/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrDebugIntRequestEvent=0x08539154 _GLOBAL__I_typeOfCHddMgrDebugIntRequestEvent=0x08539138 _Z41__static_initialization_and_destruction_0ii=0x085390a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHddMgrDebugIntRequestEvent=0x09cdfb7c typeOfCHddMgrDebugIntRequestEvent=0x09cdfb88 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrDebugIntRequestEvent[] __asm__("s_095534a8");
CHBEventCreator createCHddMgrDebugIntRequestEvent __asm__("FUN_08539068");

CHBEventType typeOfCHddMgrDebugIntRequestEvent(nameOfCHddMgrDebugIntRequestEvent);
CHBSerializationID idOfCHddMgrDebugIntRequestEvent(nameOfCHddMgrDebugIntRequestEvent, createCHddMgrDebugIntRequestEvent);
