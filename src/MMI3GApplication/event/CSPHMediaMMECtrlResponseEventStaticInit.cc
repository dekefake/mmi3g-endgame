/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaMMECtrlResponseEvent=0x0918c160 _GLOBAL__I_typeOfCSPHMediaMMECtrlResponseEvent=0x0918c144 _Z41__static_initialization_and_destruction_0ii=0x0918c0ac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaMMECtrlResponseEvent=0x09d80d24 typeOfCSPHMediaMMECtrlResponseEvent=0x09d80d30 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaMMECtrlResponseEvent[] __asm__("s_099d76d0");
CHBEventCreator createCSPHMediaMMECtrlResponseEvent __asm__("FUN_0918c034");

CHBEventType typeOfCSPHMediaMMECtrlResponseEvent(nameOfCSPHMediaMMECtrlResponseEvent);
CHBSerializationID idOfCSPHMediaMMECtrlResponseEvent(nameOfCSPHMediaMMECtrlResponseEvent, createCSPHMediaMMECtrlResponseEvent);
