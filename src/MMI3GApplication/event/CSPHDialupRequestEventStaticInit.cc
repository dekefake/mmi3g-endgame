/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDialupRequestEvent=0x09179c98 _GLOBAL__I_typeOfCSPHDialupRequestEvent=0x09179c7c _Z41__static_initialization_and_destruction_0ii=0x09179be4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDialupRequestEvent=0x09d80a64 typeOfCSPHDialupRequestEvent=0x09d80a70 */
#include "CHBEventType.h"

extern const char nameOfCSPHDialupRequestEvent[] __asm__("s_099d6134");
CHBEventCreator createCSPHDialupRequestEvent __asm__("FUN_09179bac");

CHBEventType typeOfCSPHDialupRequestEvent(nameOfCSPHDialupRequestEvent);
CHBSerializationID idOfCSPHDialupRequestEvent(nameOfCSPHDialupRequestEvent, createCSPHDialupRequestEvent);
