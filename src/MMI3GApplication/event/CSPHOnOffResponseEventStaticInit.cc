/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHOnOffResponseEvent=0x08769780 _GLOBAL__I_typeOfCSPHOnOffResponseEvent=0x08769764 _Z41__static_initialization_and_destruction_0ii=0x087696cc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHOnOffResponseEvent=0x09cf76cc typeOfCSPHOnOffResponseEvent=0x09cf76d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHOnOffResponseEvent[] __asm__("s_095e54cc");
CHBEventCreator createCSPHOnOffResponseEvent __asm__("FUN_08769694");

CHBEventType typeOfCSPHOnOffResponseEvent(nameOfCSPHOnOffResponseEvent);
CHBSerializationID idOfCSPHOnOffResponseEvent(nameOfCSPHOnOffResponseEvent, createCSPHOnOffResponseEvent);
