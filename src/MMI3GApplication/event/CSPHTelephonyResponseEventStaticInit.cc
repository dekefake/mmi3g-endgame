/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTelephonyResponseEvent=0x087358c8 _GLOBAL__I_typeOfCSPHTelephonyResponseEvent=0x087358ac _Z41__static_initialization_and_destruction_0ii=0x08735814 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTelephonyResponseEvent=0x09cf6688 typeOfCSPHTelephonyResponseEvent=0x09cf6694 */
#include "CHBEventType.h"

extern const char nameOfCSPHTelephonyResponseEvent[] __asm__("s_095d9d54");
CHBEventCreator createCSPHTelephonyResponseEvent __asm__("FUN_087354b8");

CHBEventType typeOfCSPHTelephonyResponseEvent(nameOfCSPHTelephonyResponseEvent);
CHBSerializationID idOfCSPHTelephonyResponseEvent(nameOfCSPHTelephonyResponseEvent, createCSPHTelephonyResponseEvent);
