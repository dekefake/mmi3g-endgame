/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBErrorNotificationEvent=0x08092a18 _GLOBAL__I_typeOfCHBErrorNotificationEvent=0x080929fc _Z41__static_initialization_and_destruction_0ii=0x08092964 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBErrorNotificationEvent=0x09a6b854 typeOfCHBErrorNotificationEvent=0x09a6b860 */
#include "CHBEventType.h"

extern const char nameOfCHBErrorNotificationEvent[] __asm__("s_093d7834");
CHBEventCreator createCHBErrorNotificationEvent __asm__("FUN_0809292c");

CHBEventType typeOfCHBErrorNotificationEvent(nameOfCHBErrorNotificationEvent);
CHBSerializationID idOfCHBErrorNotificationEvent(nameOfCHBErrorNotificationEvent, createCHBErrorNotificationEvent);
