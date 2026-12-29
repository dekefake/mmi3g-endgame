/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMOSTInfoRequestEvent=0x09196388 _GLOBAL__I_typeOfCSPHMOSTInfoRequestEvent=0x0919636c _Z41__static_initialization_and_destruction_0ii=0x091962d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMOSTInfoRequestEvent=0x09d80e74 typeOfCSPHMOSTInfoRequestEvent=0x09d80e80 */
#include "CHBEventType.h"

extern const char nameOfCSPHMOSTInfoRequestEvent[] __asm__("s_099d8038");
CHBEventCreator createCSPHMOSTInfoRequestEvent __asm__("FUN_0919629c");

CHBEventType typeOfCSPHMOSTInfoRequestEvent(nameOfCSPHMOSTInfoRequestEvent);
CHBSerializationID idOfCSPHMOSTInfoRequestEvent(nameOfCSPHMOSTInfoRequestEvent, createCSPHMOSTInfoRequestEvent);
