/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDABTunerResponseEvent=0x0916c5ec _GLOBAL__I_typeOfCSPHDABTunerResponseEvent=0x0916c5d0 _Z41__static_initialization_and_destruction_0ii=0x0916c538 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDABTunerResponseEvent=0x09d8089c typeOfCSPHDABTunerResponseEvent=0x09d808a8 */
#include "CHBEventType.h"

extern const char nameOfCSPHDABTunerResponseEvent[] __asm__("s_099d53e4");
CHBEventCreator createCSPHDABTunerResponseEvent __asm__("FUN_0916c290");

CHBEventType typeOfCSPHDABTunerResponseEvent(nameOfCSPHDABTunerResponseEvent);
CHBSerializationID idOfCSPHDABTunerResponseEvent(nameOfCSPHDABTunerResponseEvent, createCSPHDABTunerResponseEvent);
