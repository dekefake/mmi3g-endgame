/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMlDeviceInfoResponseEvent=0x085f9488 _GLOBAL__I_typeOfCSPHMlDeviceInfoResponseEvent=0x085f946c _Z41__static_initialization_and_destruction_0ii=0x085f93d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMlDeviceInfoResponseEvent=0x09ce28d0 typeOfCSPHMlDeviceInfoResponseEvent=0x09ce28dc */
#include "CHBEventType.h"

extern const char nameOfCSPHMlDeviceInfoResponseEvent[] __asm__("s_0959a8ac");
CHBEventCreator createCSPHMlDeviceInfoResponseEvent __asm__("FUN_085f9248");

CHBEventType typeOfCSPHMlDeviceInfoResponseEvent(nameOfCSPHMlDeviceInfoResponseEvent);
CHBSerializationID idOfCSPHMlDeviceInfoResponseEvent(nameOfCSPHMlDeviceInfoResponseEvent, createCSPHMlDeviceInfoResponseEvent);
