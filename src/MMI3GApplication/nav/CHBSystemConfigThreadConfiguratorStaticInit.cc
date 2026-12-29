/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBTerminateRequestEvent=0x08092628 _GLOBAL__I_typeOfCHBTerminateRequestEvent=0x0809260c _Z41__static_initialization_and_destruction_0ii=0x08092574 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBTerminateRequestEvent=0x09a6b844 typeOfCHBTerminateRequestEvent=0x09a6b850 */
#include "CHBEventType.h"

extern const char nameOfCHBTerminateRequestEvent[] __asm__("s_093d77d8");
CHBEventCreator createCHBTerminateRequestEvent __asm__("FUN_0809253c");

CHBEventType typeOfCHBTerminateRequestEvent(nameOfCHBTerminateRequestEvent);
CHBSerializationID idOfCHBTerminateRequestEvent(nameOfCHBTerminateRequestEvent, createCHBTerminateRequestEvent);
