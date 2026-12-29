/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHWavePlayerResponseEvent=0x091c7574 _GLOBAL__I_typeOfCSPHWavePlayerResponseEvent=0x091c7558 _Z41__static_initialization_and_destruction_0ii=0x091c74c0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHWavePlayerResponseEvent=0x09d81450 typeOfCSPHWavePlayerResponseEvent=0x09d8145c */
#include "CHBEventType.h"

extern const char nameOfCSPHWavePlayerResponseEvent[] __asm__("s_099db03c");
CHBEventCreator createCSPHWavePlayerResponseEvent __asm__("FUN_091c7448");

CHBEventType typeOfCSPHWavePlayerResponseEvent(nameOfCSPHWavePlayerResponseEvent);
CHBSerializationID idOfCSPHWavePlayerResponseEvent(nameOfCSPHWavePlayerResponseEvent, createCSPHWavePlayerResponseEvent);
