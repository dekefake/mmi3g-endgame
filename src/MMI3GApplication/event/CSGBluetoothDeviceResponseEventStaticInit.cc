/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBluetoothDeviceResponseEvent=0x0848bf60 _GLOBAL__I_typeOfCSGBluetoothDeviceResponseEvent=0x0848bf44 _Z41__static_initialization_and_destruction_0ii=0x0848beac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBluetoothDeviceResponseEvent=0x09cdcfd4 typeOfCSGBluetoothDeviceResponseEvent=0x09cdcfe0 */
#include "CHBEventType.h"

extern const char nameOfCSGBluetoothDeviceResponseEvent[] __asm__("s_0952397c");
CHBEventCreator createCSGBluetoothDeviceResponseEvent __asm__("FUN_0848bd08");

CHBEventType typeOfCSGBluetoothDeviceResponseEvent(nameOfCSGBluetoothDeviceResponseEvent);
CHBSerializationID idOfCSGBluetoothDeviceResponseEvent(nameOfCSGBluetoothDeviceResponseEvent, createCSGBluetoothDeviceResponseEvent);
