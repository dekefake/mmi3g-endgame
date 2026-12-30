/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBluetoothDeviceRequestEvent=0x0848c324 _GLOBAL__I_typeOfCSGBluetoothDeviceRequestEvent=0x0848c308 _Z41__static_initialization_and_destruction_0ii=0x0848c270 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBluetoothDeviceRequestEvent=0x09cdcfe4 typeOfCSGBluetoothDeviceRequestEvent=0x09cdcff0 */
#include "CHBEventType.h"

extern const char nameOfCSGBluetoothDeviceRequestEvent[] __asm__("s_095239e8");
CHBEventCreator createCSGBluetoothDeviceRequestEvent __asm__("FUN_0848c238");

CHBEventType typeOfCSGBluetoothDeviceRequestEvent(nameOfCSGBluetoothDeviceRequestEvent);
CHBSerializationID idOfCSGBluetoothDeviceRequestEvent(nameOfCSGBluetoothDeviceRequestEvent, createCSGBluetoothDeviceRequestEvent);
