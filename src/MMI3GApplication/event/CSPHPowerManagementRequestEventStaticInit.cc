/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPowerManagementRequestEvent=0x0919e074 _GLOBAL__I_typeOfCSPHPowerManagementRequestEvent=0x0919e058 _Z41__static_initialization_and_destruction_0ii=0x0919dfc0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPowerManagementRequestEvent=0x09d80fe4 typeOfCSPHPowerManagementRequestEvent=0x09d80ff0 */
#include "CHBEventType.h"

extern const char nameOfCSPHPowerManagementRequestEvent[] __asm__("s_099d8ac8");
CHBEventCreator createCSPHPowerManagementRequestEvent __asm__("FUN_0919df88");

CHBEventType typeOfCSPHPowerManagementRequestEvent(nameOfCSPHPowerManagementRequestEvent);
CHBSerializationID idOfCSPHPowerManagementRequestEvent(nameOfCSPHPowerManagementRequestEvent, createCSPHPowerManagementRequestEvent);
