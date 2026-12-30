/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMoipShutdownResponseEvent=0x08df2a34 _GLOBAL__I_typeOfCHBMoipShutdownResponseEvent=0x08df2a18 _Z41__static_initialization_and_destruction_0ii=0x08df2980 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMoipShutdownResponseEvent=0x09d102f8 typeOfCHBMoipShutdownResponseEvent=0x09d10304 */
#include "CHBEventType.h"

extern const char nameOfCHBMoipShutdownResponseEvent[] __asm__("s_0985a814");
CHBEventCreator createCHBMoipShutdownResponseEvent __asm__("FUN_08df2908");

CHBEventType typeOfCHBMoipShutdownResponseEvent(nameOfCHBMoipShutdownResponseEvent);
CHBSerializationID idOfCHBMoipShutdownResponseEvent(nameOfCHBMoipShutdownResponseEvent, createCHBMoipShutdownResponseEvent);
