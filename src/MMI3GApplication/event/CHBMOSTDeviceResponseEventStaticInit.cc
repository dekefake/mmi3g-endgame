/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTDeviceResponseEvent=0x080853d0 _GLOBAL__I_typeOfCHBMOSTDeviceResponseEvent=0x080853b4 _Z41__static_initialization_and_destruction_0ii=0x0808531c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTDeviceResponseEvent=0x09a6b5f8 typeOfCHBMOSTDeviceResponseEvent=0x09a6b604 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTDeviceResponseEvent[] __asm__("s_093d6638");
CHBEventCreator createCHBMOSTDeviceResponseEvent __asm__("FUN_080852a4");

CHBEventType typeOfCHBMOSTDeviceResponseEvent(nameOfCHBMOSTDeviceResponseEvent);
CHBSerializationID idOfCHBMOSTDeviceResponseEvent(nameOfCHBMOSTDeviceResponseEvent, createCHBMOSTDeviceResponseEvent);
