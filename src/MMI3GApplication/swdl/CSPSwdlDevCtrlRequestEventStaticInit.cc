/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlDevCtrlRequestEvent=0x086c4c30 _GLOBAL__I_typeOfCSPSwdlDevCtrlRequestEvent=0x086c4c14 _Z41__static_initialization_and_destruction_0ii=0x086c4b7c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlDevCtrlRequestEvent=0x09ce51f4 typeOfCSPSwdlDevCtrlRequestEvent=0x09ce5200 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlDevCtrlRequestEvent[] __asm__("s_095c6f20");
CHBEventCreator createCSPSwdlDevCtrlRequestEvent __asm__("FUN_086c4b44");

CHBEventType typeOfCSPSwdlDevCtrlRequestEvent(nameOfCSPSwdlDevCtrlRequestEvent);
CHBSerializationID idOfCSPSwdlDevCtrlRequestEvent(nameOfCSPSwdlDevCtrlRequestEvent, createCSPSwdlDevCtrlRequestEvent);
