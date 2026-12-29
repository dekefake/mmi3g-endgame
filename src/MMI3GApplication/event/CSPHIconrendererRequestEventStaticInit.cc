/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHIconrendererRequestEvent=0x0905fdb4 _GLOBAL__I_typeOfCSPHIconrendererRequestEvent=0x0905fd98 _Z41__static_initialization_and_destruction_0ii=0x0905fd00 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHIconrendererRequestEvent=0x09d7dffc typeOfCSPHIconrendererRequestEvent=0x09d7e008 */
#include "CHBEventType.h"

extern const char nameOfCSPHIconrendererRequestEvent[] __asm__("s_0998b350");
CHBEventCreator createCSPHIconrendererRequestEvent __asm__("FUN_0905fcc8");

CHBEventType typeOfCSPHIconrendererRequestEvent(nameOfCSPHIconrendererRequestEvent);
CHBSerializationID idOfCSPHIconrendererRequestEvent(nameOfCSPHIconrendererRequestEvent, createCSPHIconrendererRequestEvent);
