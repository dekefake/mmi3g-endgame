/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHUsbDeviceInfoResponseEvent=0x085fa868 _GLOBAL__I_typeOfCSPHUsbDeviceInfoResponseEvent=0x085fa84c _Z41__static_initialization_and_destruction_0ii=0x085fa7b4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHUsbDeviceInfoResponseEvent=0x09ce28f8 typeOfCSPHUsbDeviceInfoResponseEvent=0x09ce2904 */
#include "CHBEventType.h"

extern const char nameOfCSPHUsbDeviceInfoResponseEvent[] __asm__("s_0959a9c8");
CHBEventCreator createCSPHUsbDeviceInfoResponseEvent __asm__("FUN_085fa6ac");

CHBEventType typeOfCSPHUsbDeviceInfoResponseEvent(nameOfCSPHUsbDeviceInfoResponseEvent);
CHBSerializationID idOfCSPHUsbDeviceInfoResponseEvent(nameOfCSPHUsbDeviceInfoResponseEvent, createCSPHUsbDeviceInfoResponseEvent);
