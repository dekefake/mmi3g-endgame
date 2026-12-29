/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHWavePlayerRequestEvent=0x091c7888 _GLOBAL__I_typeOfCSPHWavePlayerRequestEvent=0x091c786c _Z41__static_initialization_and_destruction_0ii=0x091c77d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHWavePlayerRequestEvent=0x09d81460 typeOfCSPHWavePlayerRequestEvent=0x09d8146c */
#include "CHBEventType.h"

extern const char nameOfCSPHWavePlayerRequestEvent[] __asm__("s_099db084");
CHBEventCreator createCSPHWavePlayerRequestEvent __asm__("FUN_091c779c");

CHBEventType typeOfCSPHWavePlayerRequestEvent(nameOfCSPHWavePlayerRequestEvent);
CHBSerializationID idOfCSPHWavePlayerRequestEvent(nameOfCSPHWavePlayerRequestEvent, createCSPHWavePlayerRequestEvent);
