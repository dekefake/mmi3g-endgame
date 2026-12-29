/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTIMTunerResponseEvent=0x091ba02c _GLOBAL__I_typeOfCSPHTIMTunerResponseEvent=0x091ba010 _Z41__static_initialization_and_destruction_0ii=0x091b9f78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTIMTunerResponseEvent=0x09d812b8 typeOfCSPHTIMTunerResponseEvent=0x09d812c4 */
#include "CHBEventType.h"

extern const char nameOfCSPHTIMTunerResponseEvent[] __asm__("s_099da3dc");
CHBEventCreator createCSPHTIMTunerResponseEvent __asm__("FUN_091b9e14");

CHBEventType typeOfCSPHTIMTunerResponseEvent(nameOfCSPHTIMTunerResponseEvent);
CHBSerializationID idOfCSPHTIMTunerResponseEvent(nameOfCSPHTIMTunerResponseEvent, createCSPHTIMTunerResponseEvent);
