/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBServiceRequestEvent=0x0806fe44 _GLOBAL__I_typeOfCHBServiceRequestEvent=0x0806fe28 _Z41__static_initialization_and_destruction_0ii=0x0806fd90 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBServiceRequestEvent=0x09a6b1cc typeOfCHBServiceRequestEvent=0x09a6b1d8 */
#include "CHBEventType.h"

extern const char nameOfCHBServiceRequestEvent[] __asm__("s_093d4ae0");
CHBEventCreator createCHBServiceRequestEvent __asm__("FUN_0806fd58");

CHBEventType typeOfCHBServiceRequestEvent(nameOfCHBServiceRequestEvent);
CHBSerializationID idOfCHBServiceRequestEvent(nameOfCHBServiceRequestEvent, createCHBServiceRequestEvent);
