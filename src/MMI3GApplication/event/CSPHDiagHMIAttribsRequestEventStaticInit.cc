/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDiagHMIAttribsRequestEvent=0x09176770 _GLOBAL__I_typeOfCSPHDiagHMIAttribsRequestEvent=0x09176754 _Z41__static_initialization_and_destruction_0ii=0x091766bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDiagHMIAttribsRequestEvent=0x09d809ec typeOfCSPHDiagHMIAttribsRequestEvent=0x09d809f8 */
#include "CHBEventType.h"

extern const char nameOfCSPHDiagHMIAttribsRequestEvent[] __asm__("s_099d5d50");
CHBEventCreator createCSPHDiagHMIAttribsRequestEvent __asm__("FUN_09176684");

CHBEventType typeOfCSPHDiagHMIAttribsRequestEvent(nameOfCSPHDiagHMIAttribsRequestEvent);
CHBSerializationID idOfCSPHDiagHMIAttribsRequestEvent(nameOfCSPHDiagHMIAttribsRequestEvent, createCSPHDiagHMIAttribsRequestEvent);
