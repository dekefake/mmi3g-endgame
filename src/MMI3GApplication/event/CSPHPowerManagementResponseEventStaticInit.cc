/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPowerManagementResponseEvent=0x0919de5c _GLOBAL__I_typeOfCSPHPowerManagementResponseEvent=0x0919de40 _Z41__static_initialization_and_destruction_0ii=0x0919dda8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPowerManagementResponseEvent=0x09d80fd4 typeOfCSPHPowerManagementResponseEvent=0x09d80fe0 */
#include "CHBEventType.h"

extern const char nameOfCSPHPowerManagementResponseEvent[] __asm__("s_099d8a78");
CHBEventCreator createCSPHPowerManagementResponseEvent __asm__("FUN_0919dd30");

CHBEventType typeOfCSPHPowerManagementResponseEvent(nameOfCSPHPowerManagementResponseEvent);
CHBSerializationID idOfCSPHPowerManagementResponseEvent(nameOfCSPHPowerManagementResponseEvent, createCSPHPowerManagementResponseEvent);
