/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDeviceDataRequestEvent=0x084d0cdc _GLOBAL__I_typeOfCSGDeviceDataRequestEvent=0x084d0cc0 _Z41__static_initialization_and_destruction_0ii=0x084d0c28 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDeviceDataRequestEvent=0x09cdea5c typeOfCSGDeviceDataRequestEvent=0x09cdea68 */
#include "CHBEventType.h"

extern const char nameOfCSGDeviceDataRequestEvent[] __asm__("s_0953ca80");
CHBEventCreator createCSGDeviceDataRequestEvent __asm__("FUN_084d0bf0");

CHBEventType typeOfCSGDeviceDataRequestEvent(nameOfCSGDeviceDataRequestEvent);
CHBSerializationID idOfCSGDeviceDataRequestEvent(nameOfCSGDeviceDataRequestEvent, createCSGDeviceDataRequestEvent);
