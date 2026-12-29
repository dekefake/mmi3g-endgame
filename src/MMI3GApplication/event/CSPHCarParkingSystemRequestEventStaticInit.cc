/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarParkingSystemRequestEvent=0x0915fb3c _GLOBAL__I_typeOfCSPHCarParkingSystemRequestEvent=0x0915fb20 _Z41__static_initialization_and_destruction_0ii=0x0915fa88 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarParkingSystemRequestEvent=0x09d8076c typeOfCSPHCarParkingSystemRequestEvent=0x09d80778 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarParkingSystemRequestEvent[] __asm__("s_099d4a20");
CHBEventCreator createCSPHCarParkingSystemRequestEvent __asm__("FUN_0915fa50");

CHBEventType typeOfCSPHCarParkingSystemRequestEvent(nameOfCSPHCarParkingSystemRequestEvent);
CHBSerializationID idOfCSPHCarParkingSystemRequestEvent(nameOfCSPHCarParkingSystemRequestEvent, createCSPHCarParkingSystemRequestEvent);
