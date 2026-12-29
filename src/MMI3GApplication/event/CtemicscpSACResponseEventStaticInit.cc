/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCtemicscpSACResponseEvent=0x089ef310 _GLOBAL__I_typeOfCtemicscpSACResponseEvent=0x089ef2f4 _Z41__static_initialization_and_destruction_0ii=0x089ef25c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCtemicscpSACResponseEvent=0x09d08ed8 typeOfCtemicscpSACResponseEvent=0x09d08ee4 */
#include "CHBEventType.h"

extern const char nameOfCtemicscpSACResponseEvent[] __asm__("s_09727f44");
CHBEventCreator createCtemicscpSACResponseEvent __asm__("FUN_089ef1e4");

CHBEventType typeOfCtemicscpSACResponseEvent(nameOfCtemicscpSACResponseEvent);
CHBSerializationID idOfCtemicscpSACResponseEvent(nameOfCtemicscpSACResponseEvent, createCtemicscpSACResponseEvent);
