/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBluetoothRequestEvent=0x09138248 _GLOBAL__I_typeOfCSPHBluetoothRequestEvent=0x0913822c _Z41__static_initialization_and_destruction_0ii=0x09138194 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBluetoothRequestEvent=0x09d803fc typeOfCSPHBluetoothRequestEvent=0x09d80408 */
#include "CHBEventType.h"

extern const char nameOfCSPHBluetoothRequestEvent[] __asm__("s_099d2c60");
CHBEventCreator createCSPHBluetoothRequestEvent __asm__("FUN_0913815c");

CHBEventType typeOfCSPHBluetoothRequestEvent(nameOfCSPHBluetoothRequestEvent);
CHBSerializationID idOfCSPHBluetoothRequestEvent(nameOfCSPHBluetoothRequestEvent, createCSPHBluetoothRequestEvent);
