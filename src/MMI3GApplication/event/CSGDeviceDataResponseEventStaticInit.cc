/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDeviceDataResponseEvent=0x084d0838 _GLOBAL__I_typeOfCSGDeviceDataResponseEvent=0x084d081c _Z41__static_initialization_and_destruction_0ii=0x084d0784 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDeviceDataResponseEvent=0x09cdea4c typeOfCSGDeviceDataResponseEvent=0x09cdea58 */
#include "CHBEventType.h"

extern const char nameOfCSGDeviceDataResponseEvent[] __asm__("s_0953ca1c");
CHBEventCreator createCSGDeviceDataResponseEvent __asm__("FUN_084d074c");

CHBEventType typeOfCSGDeviceDataResponseEvent(nameOfCSGDeviceDataResponseEvent);
CHBSerializationID idOfCSGDeviceDataResponseEvent(nameOfCSGDeviceDataResponseEvent, createCSGDeviceDataResponseEvent);
