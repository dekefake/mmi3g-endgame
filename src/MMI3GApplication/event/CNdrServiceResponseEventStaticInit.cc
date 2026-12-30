/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrServiceResponseEvent=0x08540954 _GLOBAL__I_typeOfCNdrServiceResponseEvent=0x08540938 _Z41__static_initialization_and_destruction_0ii=0x085408a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCNdrServiceResponseEvent=0x09cdfd0c typeOfCNdrServiceResponseEvent=0x09cdfd18 */
#include "CHBEventType.h"

extern const char nameOfCNdrServiceResponseEvent[] __asm__("s_09554528");
CHBEventCreator createCNdrServiceResponseEvent __asm__("FUN_08540828");

CHBEventType typeOfCNdrServiceResponseEvent(nameOfCNdrServiceResponseEvent);
CHBSerializationID idOfCNdrServiceResponseEvent(nameOfCNdrServiceResponseEvent, createCNdrServiceResponseEvent);
