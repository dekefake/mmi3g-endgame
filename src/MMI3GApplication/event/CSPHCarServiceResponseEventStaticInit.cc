/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarServiceResponseEvent=0x091636d0 _GLOBAL__I_typeOfCSPHCarServiceResponseEvent=0x091636b4 _Z41__static_initialization_and_destruction_0ii=0x0916361c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarServiceResponseEvent=0x09d807ac typeOfCSPHCarServiceResponseEvent=0x09d807b8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarServiceResponseEvent[] __asm__("s_099d4cc4");
CHBEventCreator createCSPHCarServiceResponseEvent __asm__("FUN_091635e4");

CHBEventType typeOfCSPHCarServiceResponseEvent(nameOfCSPHCarServiceResponseEvent);
CHBSerializationID idOfCSPHCarServiceResponseEvent(nameOfCSPHCarServiceResponseEvent, createCSPHCarServiceResponseEvent);
