/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMoipShutdownRequestEvent=0x08df2c28 _GLOBAL__I_typeOfCHBMoipShutdownRequestEvent=0x08df2c0c _Z41__static_initialization_and_destruction_0ii=0x08df2b74 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMoipShutdownRequestEvent=0x09d10308 typeOfCHBMoipShutdownRequestEvent=0x09d10314 */
#include "CHBEventType.h"

extern const char nameOfCHBMoipShutdownRequestEvent[] __asm__("s_0985a860");
CHBEventCreator createCHBMoipShutdownRequestEvent __asm__("FUN_08df2b3c");

CHBEventType typeOfCHBMoipShutdownRequestEvent(nameOfCHBMoipShutdownRequestEvent);
CHBSerializationID idOfCHBMoipShutdownRequestEvent(nameOfCHBMoipShutdownRequestEvent, createCHBMoipShutdownRequestEvent);
