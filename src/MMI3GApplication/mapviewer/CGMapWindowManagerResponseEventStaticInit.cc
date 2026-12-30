/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapWindowManagerResponseEvent=0x080d27c0 _GLOBAL__I_typeOfCGMapWindowManagerResponseEvent=0x080d27a4 _Z41__static_initialization_and_destruction_0ii=0x080d26cc _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapWindowManagerResponseEvent=0x09a6c764 typeOfCGMapWindowManagerResponseEvent=0x09a6c770 */
#include "CHBEventType.h"
#include "CGSharedStatics.h"

extern const char nameOfCGMapWindowManagerResponseEvent[] __asm__("s_093e2304");
CHBEventCreator createCGMapWindowManagerResponseEvent __asm__("FUN_080d2654");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBEventType typeOfCGMapWindowManagerResponseEvent(nameOfCGMapWindowManagerResponseEvent);
CHBSerializationID idOfCGMapWindowManagerResponseEvent(nameOfCGMapWindowManagerResponseEvent, createCGMapWindowManagerResponseEvent);
