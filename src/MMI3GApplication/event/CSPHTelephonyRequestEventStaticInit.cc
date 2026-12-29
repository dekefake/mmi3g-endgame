/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTelephonyRequestEvent=0x08736370 _GLOBAL__I_typeOfCSPHTelephonyRequestEvent=0x08736354 _Z41__static_initialization_and_destruction_0ii=0x087362bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTelephonyRequestEvent=0x09cf6698 typeOfCSPHTelephonyRequestEvent=0x09cf66a4 */
#include "CHBEventType.h"

extern const char nameOfCSPHTelephonyRequestEvent[] __asm__("s_095d9db8");
CHBEventCreator createCSPHTelephonyRequestEvent __asm__("FUN_08736284");

CHBEventType typeOfCSPHTelephonyRequestEvent(nameOfCSPHTelephonyRequestEvent);
CHBSerializationID idOfCSPHTelephonyRequestEvent(nameOfCSPHTelephonyRequestEvent, createCSPHTelephonyRequestEvent);
