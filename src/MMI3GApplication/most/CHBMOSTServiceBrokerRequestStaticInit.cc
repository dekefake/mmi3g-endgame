/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTServiceBrokerRequestEvent=0x08062a98 _GLOBAL__I_typeOfCHBMOSTServiceBrokerRequestEvent=0x08062a7c _Z41__static_initialization_and_destruction_0ii=0x080629e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTServiceBrokerRequestEvent=0x09a6af50 typeOfCHBMOSTServiceBrokerRequestEvent=0x09a6af5c */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTServiceBrokerRequestEvent[] __asm__("s_093d3778");
CHBEventCreator createCHBMOSTServiceBrokerRequestEvent __asm__("FUN_080629ac");

CHBEventType typeOfCHBMOSTServiceBrokerRequestEvent(nameOfCHBMOSTServiceBrokerRequestEvent);
CHBSerializationID idOfCHBMOSTServiceBrokerRequestEvent(nameOfCHBMOSTServiceBrokerRequestEvent, createCHBMOSTServiceBrokerRequestEvent);
