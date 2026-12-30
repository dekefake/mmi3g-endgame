/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTelephonyStatesRequestEvent=0x091b7fc4 _GLOBAL__I_typeOfCSPHTelephonyStatesRequestEvent=0x091b7fa8 _Z41__static_initialization_and_destruction_0ii=0x091b7f10 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTelephonyStatesRequestEvent=0x09d81278 typeOfCSPHTelephonyStatesRequestEvent=0x09d81284 */
#include "CHBEventType.h"

extern const char nameOfCSPHTelephonyStatesRequestEvent[] __asm__("s_099da23c");
CHBEventCreator createCSPHTelephonyStatesRequestEvent __asm__("FUN_091b7ed8");

CHBEventType typeOfCSPHTelephonyStatesRequestEvent(nameOfCSPHTelephonyStatesRequestEvent);
CHBSerializationID idOfCSPHTelephonyStatesRequestEvent(nameOfCSPHTelephonyStatesRequestEvent, createCSPHTelephonyStatesRequestEvent);
