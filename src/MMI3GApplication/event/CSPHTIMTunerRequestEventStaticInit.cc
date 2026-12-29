/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTIMTunerRequestEvent=0x091ba3ec _GLOBAL__I_typeOfCSPHTIMTunerRequestEvent=0x091ba3d0 _Z41__static_initialization_and_destruction_0ii=0x091ba338 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTIMTunerRequestEvent=0x09d812c8 typeOfCSPHTIMTunerRequestEvent=0x09d812d4 */
#include "CHBEventType.h"

extern const char nameOfCSPHTIMTunerRequestEvent[] __asm__("s_099da424");
CHBEventCreator createCSPHTIMTunerRequestEvent __asm__("FUN_091ba300");

CHBEventType typeOfCSPHTIMTunerRequestEvent(nameOfCSPHTIMTunerRequestEvent);
CHBSerializationID idOfCSPHTIMTunerRequestEvent(nameOfCSPHTIMTunerRequestEvent, createCSPHTIMTunerRequestEvent);
