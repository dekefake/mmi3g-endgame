/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTControlRequestEvent=0x08089554 _GLOBAL__I_typeOfCHBMOSTControlRequestEvent=0x08089538 _Z41__static_initialization_and_destruction_0ii=0x080894a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTControlRequestEvent=0x09a6b6ec typeOfCHBMOSTControlRequestEvent=0x09a6b6f8 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTControlRequestEvent[] __asm__("s_093d6e04");
CHBEventCreator createCHBMOSTControlRequestEvent __asm__("FUN_08089468");

CHBEventType typeOfCHBMOSTControlRequestEvent(nameOfCHBMOSTControlRequestEvent);
CHBSerializationID idOfCHBMOSTControlRequestEvent(nameOfCHBMOSTControlRequestEvent, createCHBMOSTControlRequestEvent);
