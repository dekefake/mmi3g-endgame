/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavMapRequestEvent=0x081dcfd0 _GLOBAL__I_typeOfCSNCNavMapRequestEvent=0x081dcfb4 _Z41__static_initialization_and_destruction_0ii=0x081dcf1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavMapRequestEvent=0x09a76300 typeOfCSNCNavMapRequestEvent=0x09a7630c */
#include "CHBEventType.h"

extern const char nameOfCSNCNavMapRequestEvent[] __asm__("s_0940f89c");
CHBEventCreator createCSNCNavMapRequestEvent __asm__("FUN_081dcee4");

CHBEventType typeOfCSNCNavMapRequestEvent(nameOfCSNCNavMapRequestEvent);
CHBSerializationID idOfCSNCNavMapRequestEvent(nameOfCSNCNavMapRequestEvent, createCSNCNavMapRequestEvent);
