/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavLocationInputRequestEvent=0x081da540 _GLOBAL__I_typeOfCSNCNavLocationInputRequestEvent=0x081da524 _Z41__static_initialization_and_destruction_0ii=0x081da48c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavLocationInputRequestEvent=0x09a76268 typeOfCSNCNavLocationInputRequestEvent=0x09a76274 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavLocationInputRequestEvent[] __asm__("s_0940f530");
CHBEventCreator createCSNCNavLocationInputRequestEvent __asm__("FUN_081da454");

CHBEventType typeOfCSNCNavLocationInputRequestEvent(nameOfCSNCNavLocationInputRequestEvent);
CHBSerializationID idOfCSNCNavLocationInputRequestEvent(nameOfCSNCNavLocationInputRequestEvent, createCSNCNavLocationInputRequestEvent);
