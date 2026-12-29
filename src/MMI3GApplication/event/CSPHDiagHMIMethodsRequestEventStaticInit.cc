/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDiagHMIMethodsRequestEvent=0x09178fec _GLOBAL__I_typeOfCSPHDiagHMIMethodsRequestEvent=0x09178fd0 _Z41__static_initialization_and_destruction_0ii=0x09178f38 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDiagHMIMethodsRequestEvent=0x09d80a3c typeOfCSPHDiagHMIMethodsRequestEvent=0x09d80a48 */
#include "CHBEventType.h"

extern const char nameOfCSPHDiagHMIMethodsRequestEvent[] __asm__("s_099d6050");
CHBEventCreator createCSPHDiagHMIMethodsRequestEvent __asm__("FUN_09178f00");

CHBEventType typeOfCSPHDiagHMIMethodsRequestEvent(nameOfCSPHDiagHMIMethodsRequestEvent);
CHBSerializationID idOfCSPHDiagHMIMethodsRequestEvent(nameOfCSPHDiagHMIMethodsRequestEvent, createCSPHDiagHMIMethodsRequestEvent);
