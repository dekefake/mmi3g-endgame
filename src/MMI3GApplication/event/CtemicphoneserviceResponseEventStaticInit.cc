/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCtemicphoneserviceResponseEvent=0x089ea91c _GLOBAL__I_typeOfCtemicphoneserviceResponseEvent=0x089ea900 _Z41__static_initialization_and_destruction_0ii=0x089ea868 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCtemicphoneserviceResponseEvent=0x09d08e54 typeOfCtemicphoneserviceResponseEvent=0x09d08e60 */
#include "CHBEventType.h"

extern const char nameOfCtemicphoneserviceResponseEvent[] __asm__("s_09726a40");
CHBEventCreator createCtemicphoneserviceResponseEvent __asm__("FUN_089ea7f0");

CHBEventType typeOfCtemicphoneserviceResponseEvent(nameOfCtemicphoneserviceResponseEvent);
CHBSerializationID idOfCtemicphoneserviceResponseEvent(nameOfCtemicphoneserviceResponseEvent, createCtemicphoneserviceResponseEvent);
