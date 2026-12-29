/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBServiceResponseEvent=0x0806eb74 _GLOBAL__I_typeOfCHBServiceResponseEvent=0x0806eb58 _Z41__static_initialization_and_destruction_0ii=0x0806eac0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBServiceResponseEvent=0x09a6b1bc typeOfCHBServiceResponseEvent=0x09a6b1c8 */
#include "CHBEventType.h"

extern const char nameOfCHBServiceResponseEvent[] __asm__("s_093d4a78");
CHBEventCreator createCHBServiceResponseEvent __asm__("FUN_0806ea48");

CHBEventType typeOfCHBServiceResponseEvent(nameOfCHBServiceResponseEvent);
CHBSerializationID idOfCHBServiceResponseEvent(nameOfCHBServiceResponseEvent, createCHBServiceResponseEvent);
