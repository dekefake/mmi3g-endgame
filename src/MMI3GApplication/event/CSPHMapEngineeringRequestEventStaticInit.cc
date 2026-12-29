/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMapEngineeringRequestEvent=0x09061750 _GLOBAL__I_typeOfCSPHMapEngineeringRequestEvent=0x09061734 _Z41__static_initialization_and_destruction_0ii=0x0906169c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMapEngineeringRequestEvent=0x09d7e04c typeOfCSPHMapEngineeringRequestEvent=0x09d7e058 */
#include "CHBEventType.h"

extern const char nameOfCSPHMapEngineeringRequestEvent[] __asm__("s_0998b554");
CHBEventCreator createCSPHMapEngineeringRequestEvent __asm__("FUN_09061664");

CHBEventType typeOfCSPHMapEngineeringRequestEvent(nameOfCSPHMapEngineeringRequestEvent);
CHBSerializationID idOfCSPHMapEngineeringRequestEvent(nameOfCSPHMapEngineeringRequestEvent, createCSPHMapEngineeringRequestEvent);
