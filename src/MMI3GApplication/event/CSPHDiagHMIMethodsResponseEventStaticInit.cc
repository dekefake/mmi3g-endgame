/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDiagHMIMethodsResponseEvent=0x09178b44 _GLOBAL__I_typeOfCSPHDiagHMIMethodsResponseEvent=0x09178b28 _Z41__static_initialization_and_destruction_0ii=0x09178a90 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDiagHMIMethodsResponseEvent=0x09d80a2c typeOfCSPHDiagHMIMethodsResponseEvent=0x09d80a38 */
#include "CHBEventType.h"

extern const char nameOfCSPHDiagHMIMethodsResponseEvent[] __asm__("s_099d6004");
CHBEventCreator createCSPHDiagHMIMethodsResponseEvent __asm__("FUN_09178a18");

CHBEventType typeOfCSPHDiagHMIMethodsResponseEvent(nameOfCSPHDiagHMIMethodsResponseEvent);
CHBSerializationID idOfCSPHDiagHMIMethodsResponseEvent(nameOfCSPHDiagHMIMethodsResponseEvent, createCSPHDiagHMIMethodsResponseEvent);
