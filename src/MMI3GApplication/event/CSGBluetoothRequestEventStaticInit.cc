/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBluetoothRequestEvent=0x08fb55ac _GLOBAL__I_typeOfCSGBluetoothRequestEvent=0x08fb5590 _Z41__static_initialization_and_destruction_0ii=0x08fb54f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBluetoothRequestEvent=0x09d78224 typeOfCSGBluetoothRequestEvent=0x09d78230 */
#include "CHBEventType.h"

extern const char nameOfCSGBluetoothRequestEvent[] __asm__("s_09952058");
CHBEventCreator createCSGBluetoothRequestEvent __asm__("FUN_08fb54c0");

CHBEventType typeOfCSGBluetoothRequestEvent(nameOfCSGBluetoothRequestEvent);
CHBSerializationID idOfCSGBluetoothRequestEvent(nameOfCSGBluetoothRequestEvent, createCSGBluetoothRequestEvent);
