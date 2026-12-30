/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSoundRequestEvent=0x091af88c _GLOBAL__I_typeOfCSPHSoundRequestEvent=0x091af870 _Z41__static_initialization_and_destruction_0ii=0x091af7d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSoundRequestEvent=0x09d8117c typeOfCSPHSoundRequestEvent=0x09d81188 */
#include "CHBEventType.h"

extern const char nameOfCSPHSoundRequestEvent[] __asm__("s_099d9a7c");
CHBEventCreator createCSPHSoundRequestEvent __asm__("FUN_091af7a0");

CHBEventType typeOfCSPHSoundRequestEvent(nameOfCSPHSoundRequestEvent);
CHBSerializationID idOfCSPHSoundRequestEvent(nameOfCSPHSoundRequestEvent, createCSPHSoundRequestEvent);
