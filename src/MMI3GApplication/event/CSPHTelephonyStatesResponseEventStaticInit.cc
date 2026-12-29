/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTelephonyStatesResponseEvent=0x091b7dd0 _GLOBAL__I_typeOfCSPHTelephonyStatesResponseEvent=0x091b7db4 _Z41__static_initialization_and_destruction_0ii=0x091b7d1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTelephonyStatesResponseEvent=0x09d81268 typeOfCSPHTelephonyStatesResponseEvent=0x09d81274 */
#include "CHBEventType.h"

extern const char nameOfCSPHTelephonyStatesResponseEvent[] __asm__("s_099da1ec");
CHBEventCreator createCSPHTelephonyStatesResponseEvent __asm__("FUN_091b7ca4");

CHBEventType typeOfCSPHTelephonyStatesResponseEvent(nameOfCSPHTelephonyStatesResponseEvent);
CHBSerializationID idOfCSPHTelephonyStatesResponseEvent(nameOfCSPHTelephonyStatesResponseEvent, createCSPHTelephonyStatesResponseEvent);
