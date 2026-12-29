/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTelephonyResponseEvent=0x08471ed0 _GLOBAL__I_typeOfCSGTelephonyResponseEvent=0x08471eb4 _Z41__static_initialization_and_destruction_0ii=0x08471e1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTelephonyResponseEvent=0x09cdc818 typeOfCSGTelephonyResponseEvent=0x09cdc824 */
#include "CHBEventType.h"

extern const char nameOfCSGTelephonyResponseEvent[] __asm__("s_0951da74");
CHBEventCreator createCSGTelephonyResponseEvent __asm__("FUN_08471de4");

CHBEventType typeOfCSGTelephonyResponseEvent(nameOfCSGTelephonyResponseEvent);
CHBSerializationID idOfCSGTelephonyResponseEvent(nameOfCSGTelephonyResponseEvent, createCSGTelephonyResponseEvent);
