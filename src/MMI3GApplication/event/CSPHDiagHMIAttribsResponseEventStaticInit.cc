/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDiagHMIAttribsResponseEvent=0x0917657c _GLOBAL__I_typeOfCSPHDiagHMIAttribsResponseEvent=0x09176560 _Z41__static_initialization_and_destruction_0ii=0x091764c8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDiagHMIAttribsResponseEvent=0x09d809dc typeOfCSPHDiagHMIAttribsResponseEvent=0x09d809e8 */
#include "CHBEventType.h"

extern const char nameOfCSPHDiagHMIAttribsResponseEvent[] __asm__("s_099d5d04");
CHBEventCreator createCSPHDiagHMIAttribsResponseEvent __asm__("FUN_09176450");

CHBEventType typeOfCSPHDiagHMIAttribsResponseEvent(nameOfCSPHDiagHMIAttribsResponseEvent);
CHBSerializationID idOfCSPHDiagHMIAttribsResponseEvent(nameOfCSPHDiagHMIAttribsResponseEvent, createCSPHDiagHMIAttribsResponseEvent);
