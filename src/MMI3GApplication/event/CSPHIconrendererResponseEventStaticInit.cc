/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHIconrendererResponseEvent=0x0905faa4 _GLOBAL__I_typeOfCSPHIconrendererResponseEvent=0x0905fa88 _Z41__static_initialization_and_destruction_0ii=0x0905f9f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHIconrendererResponseEvent=0x09d7dfec typeOfCSPHIconrendererResponseEvent=0x09d7dff8 */
#include "CHBEventType.h"

extern const char nameOfCSPHIconrendererResponseEvent[] __asm__("s_0998b304");
CHBEventCreator createCSPHIconrendererResponseEvent __asm__("FUN_0905f978");

CHBEventType typeOfCSPHIconrendererResponseEvent(nameOfCSPHIconrendererResponseEvent);
CHBSerializationID idOfCSPHIconrendererResponseEvent(nameOfCSPHIconrendererResponseEvent, createCSPHIconrendererResponseEvent);
