/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAMEngineeringRequestEvent=0x0912a4c4 _GLOBAL__I_typeOfCSPHAMEngineeringRequestEvent=0x0912a4a8 _Z41__static_initialization_and_destruction_0ii=0x0912a410 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAMEngineeringRequestEvent=0x09d802bc typeOfCSPHAMEngineeringRequestEvent=0x09d802c8 */
#include "CHBEventType.h"

extern const char nameOfCSPHAMEngineeringRequestEvent[] __asm__("s_099d20a4");
CHBEventCreator createCSPHAMEngineeringRequestEvent __asm__("FUN_0912a3d8");

CHBEventType typeOfCSPHAMEngineeringRequestEvent(nameOfCSPHAMEngineeringRequestEvent);
CHBSerializationID idOfCSPHAMEngineeringRequestEvent(nameOfCSPHAMEngineeringRequestEvent, createCSPHAMEngineeringRequestEvent);
