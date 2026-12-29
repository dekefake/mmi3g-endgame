/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDmsAdministrationRequestEvent=0x0832ffa0 _GLOBAL__I_typeOfCHBDmsAdministrationRequestEvent=0x0832ff84 _Z41__static_initialization_and_destruction_0ii=0x0832feec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDmsAdministrationRequestEvent=0x09cd8cf8 typeOfCHBDmsAdministrationRequestEvent=0x09cd8d04 */
#include "CHBEventType.h"

extern const char nameOfCHBDmsAdministrationRequestEvent[] __asm__("s_09489b54");
CHBEventCreator createCHBDmsAdministrationRequestEvent __asm__("FUN_0832feb4");

CHBEventType typeOfCHBDmsAdministrationRequestEvent(nameOfCHBDmsAdministrationRequestEvent);
CHBSerializationID idOfCHBDmsAdministrationRequestEvent(nameOfCHBDmsAdministrationRequestEvent, createCHBDmsAdministrationRequestEvent);
