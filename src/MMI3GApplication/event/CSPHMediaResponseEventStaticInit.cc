/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaResponseEvent=0x09187e9c _GLOBAL__I_typeOfCSPHMediaResponseEvent=0x09187e80 _Z41__static_initialization_and_destruction_0ii=0x09187de8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaResponseEvent=0x09d80c34 typeOfCSPHMediaResponseEvent=0x09d80c40 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaResponseEvent[] __asm__("s_099d7158");
CHBEventCreator createCSPHMediaResponseEvent __asm__("FUN_09187ae4");

CHBEventType typeOfCSPHMediaResponseEvent(nameOfCSPHMediaResponseEvent);
CHBSerializationID idOfCSPHMediaResponseEvent(nameOfCSPHMediaResponseEvent, createCSPHMediaResponseEvent);
