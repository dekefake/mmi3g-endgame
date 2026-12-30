/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBluetoothResponseEvent=0x09137ce0 _GLOBAL__I_typeOfCSPHBluetoothResponseEvent=0x09137cc4 _Z41__static_initialization_and_destruction_0ii=0x09137c2c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBluetoothResponseEvent=0x09d803ec typeOfCSPHBluetoothResponseEvent=0x09d803f8 */
#include "CHBEventType.h"

extern const char nameOfCSPHBluetoothResponseEvent[] __asm__("s_099d2c18");
CHBEventCreator createCSPHBluetoothResponseEvent __asm__("FUN_091379e8");

CHBEventType typeOfCSPHBluetoothResponseEvent(nameOfCSPHBluetoothResponseEvent);
CHBSerializationID idOfCSPHBluetoothResponseEvent(nameOfCSPHBluetoothResponseEvent, createCSPHBluetoothResponseEvent);
