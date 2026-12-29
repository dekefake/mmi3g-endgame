/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlDevCtrlResponseEvent=0x086c4888 _GLOBAL__I_typeOfCSPSwdlDevCtrlResponseEvent=0x086c486c _Z41__static_initialization_and_destruction_0ii=0x086c47d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlDevCtrlResponseEvent=0x09ce51e4 typeOfCSPSwdlDevCtrlResponseEvent=0x09ce51f0 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlDevCtrlResponseEvent[] __asm__("s_095c6ed8");
CHBEventCreator createCSPSwdlDevCtrlResponseEvent __asm__("FUN_086c479c");

CHBEventType typeOfCSPSwdlDevCtrlResponseEvent(nameOfCSPSwdlDevCtrlResponseEvent);
CHBSerializationID idOfCSPSwdlDevCtrlResponseEvent(nameOfCSPSwdlDevCtrlResponseEvent, createCSPSwdlDevCtrlResponseEvent);
