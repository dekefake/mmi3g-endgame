/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCtemicphoneserviceRequestEvent=0x089eab10 _GLOBAL__I_typeOfCtemicphoneserviceRequestEvent=0x089eaaf4 _Z41__static_initialization_and_destruction_0ii=0x089eaa5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCtemicphoneserviceRequestEvent=0x09d08e64 typeOfCtemicphoneserviceRequestEvent=0x09d08e70 */
#include "CHBEventType.h"

extern const char nameOfCtemicphoneserviceRequestEvent[] __asm__("s_09726a8c");
CHBEventCreator createCtemicphoneserviceRequestEvent __asm__("FUN_089eaa24");

CHBEventType typeOfCtemicphoneserviceRequestEvent(nameOfCtemicphoneserviceRequestEvent);
CHBSerializationID idOfCtemicphoneserviceRequestEvent(nameOfCtemicphoneserviceRequestEvent, createCtemicphoneserviceRequestEvent);
