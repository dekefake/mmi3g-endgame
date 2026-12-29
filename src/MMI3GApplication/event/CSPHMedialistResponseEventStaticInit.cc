/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMedialistResponseEvent=0x0918e7a8 _GLOBAL__I_typeOfCSPHMedialistResponseEvent=0x0918e78c _Z41__static_initialization_and_destruction_0ii=0x0918e6f4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMedialistResponseEvent=0x09d80d74 typeOfCSPHMedialistResponseEvent=0x09d80d80 */
#include "CHBEventType.h"

extern const char nameOfCSPHMedialistResponseEvent[] __asm__("s_099d78c4");
CHBEventCreator createCSPHMedialistResponseEvent __asm__("FUN_0918e5c4");

CHBEventType typeOfCSPHMedialistResponseEvent(nameOfCSPHMedialistResponseEvent);
CHBSerializationID idOfCSPHMedialistResponseEvent(nameOfCSPHMedialistResponseEvent, createCSPHMedialistResponseEvent);
