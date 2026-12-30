/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMlDeviceInfoRequestEvent=0x085f9798 _GLOBAL__I_typeOfCSPHMlDeviceInfoRequestEvent=0x085f977c _Z41__static_initialization_and_destruction_0ii=0x085f96e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMlDeviceInfoRequestEvent=0x09ce28e0 typeOfCSPHMlDeviceInfoRequestEvent=0x09ce28ec */
#include "CHBEventType.h"

extern const char nameOfCSPHMlDeviceInfoRequestEvent[] __asm__("s_0959a8f8");
CHBEventCreator createCSPHMlDeviceInfoRequestEvent __asm__("FUN_085f96ac");

CHBEventType typeOfCSPHMlDeviceInfoRequestEvent(nameOfCSPHMlDeviceInfoRequestEvent);
CHBSerializationID idOfCSPHMlDeviceInfoRequestEvent(nameOfCSPHMlDeviceInfoRequestEvent, createCSPHMlDeviceInfoRequestEvent);
