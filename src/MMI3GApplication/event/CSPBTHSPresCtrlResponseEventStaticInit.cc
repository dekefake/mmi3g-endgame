/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPBTHSPresCtrlResponseEvent=0x091b6794 _GLOBAL__I_typeOfCSPBTHSPresCtrlResponseEvent=0x091b6778 _Z41__static_initialization_and_destruction_0ii=0x091b66e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPBTHSPresCtrlResponseEvent=0x09d81218 typeOfCSPBTHSPresCtrlResponseEvent=0x09d81224 */
#include "CHBEventType.h"

extern const char nameOfCSPBTHSPresCtrlResponseEvent[] __asm__("s_099d9fc0");
CHBEventCreator createCSPBTHSPresCtrlResponseEvent __asm__("FUN_091b6668");

CHBEventType typeOfCSPBTHSPresCtrlResponseEvent(nameOfCSPBTHSPresCtrlResponseEvent);
CHBSerializationID idOfCSPBTHSPresCtrlResponseEvent(nameOfCSPBTHSPresCtrlResponseEvent, createCSPBTHSPresCtrlResponseEvent);
