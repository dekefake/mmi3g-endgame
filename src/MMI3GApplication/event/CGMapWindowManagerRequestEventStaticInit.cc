/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapWindowManagerRequestEvent=0x080d2ba0 _GLOBAL__I_typeOfCGMapWindowManagerRequestEvent=0x080d2b84 _Z41__static_initialization_and_destruction_0ii=0x080d2aec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapWindowManagerRequestEvent=0x09a6c774 typeOfCGMapWindowManagerRequestEvent=0x09a6c780 */
#include "CHBEventType.h"

extern const char nameOfCGMapWindowManagerRequestEvent[] __asm__("s_093e2350");
CHBEventCreator createCGMapWindowManagerRequestEvent __asm__("FUN_080d2ab4");

CHBEventType typeOfCGMapWindowManagerRequestEvent(nameOfCGMapWindowManagerRequestEvent);
CHBSerializationID idOfCGMapWindowManagerRequestEvent(nameOfCGMapWindowManagerRequestEvent, createCGMapWindowManagerRequestEvent);
