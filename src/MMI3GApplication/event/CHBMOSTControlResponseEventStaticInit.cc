/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTControlResponseEvent=0x08089274 _GLOBAL__I_typeOfCHBMOSTControlResponseEvent=0x08089258 _Z41__static_initialization_and_destruction_0ii=0x080891c0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTControlResponseEvent=0x09a6b6dc typeOfCHBMOSTControlResponseEvent=0x09a6b6e8 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTControlResponseEvent[] __asm__("s_093d6dbc");
CHBEventCreator createCHBMOSTControlResponseEvent __asm__("FUN_08089148");

CHBEventType typeOfCHBMOSTControlResponseEvent(nameOfCHBMOSTControlResponseEvent);
CHBSerializationID idOfCHBMOSTControlResponseEvent(nameOfCHBMOSTControlResponseEvent, createCHBMOSTControlResponseEvent);
