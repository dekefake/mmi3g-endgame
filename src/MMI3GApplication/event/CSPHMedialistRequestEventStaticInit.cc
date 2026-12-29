/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMedialistRequestEvent=0x0918ebac _GLOBAL__I_typeOfCSPHMedialistRequestEvent=0x0918eb90 _Z41__static_initialization_and_destruction_0ii=0x0918eaf8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMedialistRequestEvent=0x09d80d84 typeOfCSPHMedialistRequestEvent=0x09d80d90 */
#include "CHBEventType.h"

extern const char nameOfCSPHMedialistRequestEvent[] __asm__("s_099d790c");
CHBEventCreator createCSPHMedialistRequestEvent __asm__("FUN_0918eac0");

CHBEventType typeOfCSPHMedialistRequestEvent(nameOfCSPHMedialistRequestEvent);
CHBSerializationID idOfCSPHMedialistRequestEvent(nameOfCSPHMedialistRequestEvent, createCSPHMedialistRequestEvent);
