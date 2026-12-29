/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHNavDiagInfoResponseEvent=0x09069ff8 _GLOBAL__I_typeOfCSPHNavDiagInfoResponseEvent=0x09069fdc _Z41__static_initialization_and_destruction_0ii=0x09069f44 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHNavDiagInfoResponseEvent=0x09d7e0dc typeOfCSPHNavDiagInfoResponseEvent=0x09d7e0e8 */
#include "CHBEventType.h"

extern const char nameOfCSPHNavDiagInfoResponseEvent[] __asm__("s_0998bb24");
CHBEventCreator createCSPHNavDiagInfoResponseEvent __asm__("FUN_09069f0c");

CHBEventType typeOfCSPHNavDiagInfoResponseEvent(nameOfCSPHNavDiagInfoResponseEvent);
CHBSerializationID idOfCSPHNavDiagInfoResponseEvent(nameOfCSPHNavDiagInfoResponseEvent, createCSPHNavDiagInfoResponseEvent);
