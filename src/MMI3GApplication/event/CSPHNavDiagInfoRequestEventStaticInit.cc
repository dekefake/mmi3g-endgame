/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHNavDiagInfoRequestEvent=0x0906a2a8 _GLOBAL__I_typeOfCSPHNavDiagInfoRequestEvent=0x0906a28c _Z41__static_initialization_and_destruction_0ii=0x0906a1f4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHNavDiagInfoRequestEvent=0x09d7e0ec typeOfCSPHNavDiagInfoRequestEvent=0x09d7e0f8 */
#include "CHBEventType.h"

extern const char nameOfCSPHNavDiagInfoRequestEvent[] __asm__("s_0998bb70");
CHBEventCreator createCSPHNavDiagInfoRequestEvent __asm__("FUN_0906a1bc");

CHBEventType typeOfCSPHNavDiagInfoRequestEvent(nameOfCSPHNavDiagInfoRequestEvent);
CHBSerializationID idOfCSPHNavDiagInfoRequestEvent(nameOfCSPHNavDiagInfoRequestEvent, createCSPHNavDiagInfoRequestEvent);
