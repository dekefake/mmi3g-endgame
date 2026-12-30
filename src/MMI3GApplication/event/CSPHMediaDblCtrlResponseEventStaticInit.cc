/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaDblCtrlResponseEvent=0x0918acb0 _GLOBAL__I_typeOfCSPHMediaDblCtrlResponseEvent=0x0918ac94 _Z41__static_initialization_and_destruction_0ii=0x0918abfc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaDblCtrlResponseEvent=0x09d80cd4 typeOfCSPHMediaDblCtrlResponseEvent=0x09d80ce0 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaDblCtrlResponseEvent[] __asm__("s_099d7500");
CHBEventCreator createCSPHMediaDblCtrlResponseEvent __asm__("FUN_0918ab84");

CHBEventType typeOfCSPHMediaDblCtrlResponseEvent(nameOfCSPHMediaDblCtrlResponseEvent);
CHBSerializationID idOfCSPHMediaDblCtrlResponseEvent(nameOfCSPHMediaDblCtrlResponseEvent, createCSPHMediaDblCtrlResponseEvent);
