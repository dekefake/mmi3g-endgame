/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTDeviceRequestEvent=0x080855c4 _GLOBAL__I_typeOfCHBMOSTDeviceRequestEvent=0x080855a8 _Z41__static_initialization_and_destruction_0ii=0x08085510 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTDeviceRequestEvent=0x09a6b608 typeOfCHBMOSTDeviceRequestEvent=0x09a6b614 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTDeviceRequestEvent[] __asm__("s_093d6680");
CHBEventCreator createCHBMOSTDeviceRequestEvent __asm__("FUN_080854d8");

CHBEventType typeOfCHBMOSTDeviceRequestEvent(nameOfCHBMOSTDeviceRequestEvent);
CHBSerializationID idOfCHBMOSTDeviceRequestEvent(nameOfCHBMOSTDeviceRequestEvent, createCHBMOSTDeviceRequestEvent);
