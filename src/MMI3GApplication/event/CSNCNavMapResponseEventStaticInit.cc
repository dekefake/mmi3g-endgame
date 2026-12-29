/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavMapResponseEvent=0x081dcbf8 _GLOBAL__I_typeOfCSNCNavMapResponseEvent=0x081dcbdc _Z41__static_initialization_and_destruction_0ii=0x081dcb44 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavMapResponseEvent=0x09a762f0 typeOfCSNCNavMapResponseEvent=0x09a762fc */
#include "CHBEventType.h"

extern const char nameOfCSNCNavMapResponseEvent[] __asm__("s_0940f858");
CHBEventCreator createCSNCNavMapResponseEvent __asm__("FUN_081dcacc");

CHBEventType typeOfCSNCNavMapResponseEvent(nameOfCSNCNavMapResponseEvent);
CHBSerializationID idOfCSNCNavMapResponseEvent(nameOfCSNCNavMapResponseEvent, createCSNCNavMapResponseEvent);
