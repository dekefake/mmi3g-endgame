/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCtemicscpSACRequestEvent=0x089ef674 _GLOBAL__I_typeOfCtemicscpSACRequestEvent=0x089ef658 _Z41__static_initialization_and_destruction_0ii=0x089ef5c0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCtemicscpSACRequestEvent=0x09d08ee8 typeOfCtemicscpSACRequestEvent=0x09d08ef4 */
#include "CHBEventType.h"

extern const char nameOfCtemicscpSACRequestEvent[] __asm__("s_09727f8c");
CHBEventCreator createCtemicscpSACRequestEvent __asm__("FUN_089ef588");

CHBEventType typeOfCtemicscpSACRequestEvent(nameOfCtemicscpSACRequestEvent);
CHBSerializationID idOfCtemicscpSACRequestEvent(nameOfCtemicscpSACRequestEvent, createCtemicscpSACRequestEvent);
