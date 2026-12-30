/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBluetoothResponseEvent=0x08fb4e30 _GLOBAL__I_typeOfCSGBluetoothResponseEvent=0x08fb4e14 _Z41__static_initialization_and_destruction_0ii=0x08fb4d7c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBluetoothResponseEvent=0x09d78214 typeOfCSGBluetoothResponseEvent=0x09d78220 */
#include "CHBEventType.h"

extern const char nameOfCSGBluetoothResponseEvent[] __asm__("s_09952010");
CHBEventCreator createCSGBluetoothResponseEvent __asm__("FUN_08fb4abc");

CHBEventType typeOfCSGBluetoothResponseEvent(nameOfCSGBluetoothResponseEvent);
CHBSerializationID idOfCSGBluetoothResponseEvent(nameOfCSGBluetoothResponseEvent, createCSGBluetoothResponseEvent);
