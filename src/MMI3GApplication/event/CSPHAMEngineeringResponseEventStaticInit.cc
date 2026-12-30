/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAMEngineeringResponseEvent=0x0912a1ec _GLOBAL__I_typeOfCSPHAMEngineeringResponseEvent=0x0912a1d0 _Z41__static_initialization_and_destruction_0ii=0x0912a138 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAMEngineeringResponseEvent=0x09d802ac typeOfCSPHAMEngineeringResponseEvent=0x09d802b8 */
#include "CHBEventType.h"

extern const char nameOfCSPHAMEngineeringResponseEvent[] __asm__("s_099d2058");
CHBEventCreator createCSPHAMEngineeringResponseEvent __asm__("FUN_0912a0c0");

CHBEventType typeOfCSPHAMEngineeringResponseEvent(nameOfCSPHAMEngineeringResponseEvent);
CHBSerializationID idOfCSPHAMEngineeringResponseEvent(nameOfCSPHAMEngineeringResponseEvent, createCSPHAMEngineeringResponseEvent);
