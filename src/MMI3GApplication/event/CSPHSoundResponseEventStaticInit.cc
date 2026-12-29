/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSoundResponseEvent=0x091af47c _GLOBAL__I_typeOfCSPHSoundResponseEvent=0x091af460 _Z41__static_initialization_and_destruction_0ii=0x091af3c8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSoundResponseEvent=0x09d8116c typeOfCSPHSoundResponseEvent=0x09d81178 */
#include "CHBEventType.h"

extern const char nameOfCSPHSoundResponseEvent[] __asm__("s_099d9a38");
CHBEventCreator createCSPHSoundResponseEvent __asm__("FUN_091af350");

CHBEventType typeOfCSPHSoundResponseEvent(nameOfCSPHSoundResponseEvent);
CHBSerializationID idOfCSPHSoundResponseEvent(nameOfCSPHSoundResponseEvent, createCSPHSoundResponseEvent);
