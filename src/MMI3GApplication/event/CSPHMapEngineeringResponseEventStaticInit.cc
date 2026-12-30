/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMapEngineeringResponseEvent=0x09061450 _GLOBAL__I_typeOfCSPHMapEngineeringResponseEvent=0x09061434 _Z41__static_initialization_and_destruction_0ii=0x0906139c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMapEngineeringResponseEvent=0x09d7e03c typeOfCSPHMapEngineeringResponseEvent=0x09d7e048 */
#include "CHBEventType.h"

extern const char nameOfCSPHMapEngineeringResponseEvent[] __asm__("s_0998b508");
CHBEventCreator createCSPHMapEngineeringResponseEvent __asm__("FUN_09061324");

CHBEventType typeOfCSPHMapEngineeringResponseEvent(nameOfCSPHMapEngineeringResponseEvent);
CHBSerializationID idOfCSPHMapEngineeringResponseEvent(nameOfCSPHMapEngineeringResponseEvent, createCSPHMapEngineeringResponseEvent);
