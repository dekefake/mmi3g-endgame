/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHUsbDeviceInfoRequestEvent=0x085fab80 _GLOBAL__I_typeOfCSPHUsbDeviceInfoRequestEvent=0x085fab64 _Z41__static_initialization_and_destruction_0ii=0x085faacc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHUsbDeviceInfoRequestEvent=0x09ce2908 typeOfCSPHUsbDeviceInfoRequestEvent=0x09ce2914 */
#include "CHBEventType.h"

extern const char nameOfCSPHUsbDeviceInfoRequestEvent[] __asm__("s_0959aa14");
CHBEventCreator createCSPHUsbDeviceInfoRequestEvent __asm__("FUN_085faa94");

CHBEventType typeOfCSPHUsbDeviceInfoRequestEvent(nameOfCSPHUsbDeviceInfoRequestEvent);
CHBSerializationID idOfCSPHUsbDeviceInfoRequestEvent(nameOfCSPHUsbDeviceInfoRequestEvent, createCSPHUsbDeviceInfoRequestEvent);
