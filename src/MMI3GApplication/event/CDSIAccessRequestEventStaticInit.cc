/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIAccessRequestEvent=0x09089aac _GLOBAL__I_typeOfCDSIAccessRequestEvent=0x09089a90 _Z41__static_initialization_and_destruction_0ii=0x090899f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIAccessRequestEvent=0x09d7e5a0 typeOfCDSIAccessRequestEvent=0x09d7e5ac */
#include "CHBEventType.h"

extern const char nameOfCDSIAccessRequestEvent[] __asm__("s_0998f300");
CHBEventCreator createCDSIAccessRequestEvent __asm__("FUN_090899c0");

CHBEventType typeOfCDSIAccessRequestEvent(nameOfCDSIAccessRequestEvent);
CHBSerializationID idOfCDSIAccessRequestEvent(nameOfCDSIAccessRequestEvent, createCDSIAccessRequestEvent);
