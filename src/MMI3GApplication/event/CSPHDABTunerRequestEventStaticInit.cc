/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDABTunerRequestEvent=0x0916cbd8 _GLOBAL__I_typeOfCSPHDABTunerRequestEvent=0x0916cbbc _Z41__static_initialization_and_destruction_0ii=0x0916cb24 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDABTunerRequestEvent=0x09d808ac typeOfCSPHDABTunerRequestEvent=0x09d808b8 */
#include "CHBEventType.h"

extern const char nameOfCSPHDABTunerRequestEvent[] __asm__("s_099d542c");
CHBEventCreator createCSPHDABTunerRequestEvent __asm__("FUN_0916caec");

CHBEventType typeOfCSPHDABTunerRequestEvent(nameOfCSPHDABTunerRequestEvent);
CHBSerializationID idOfCSPHDABTunerRequestEvent(nameOfCSPHDABTunerRequestEvent, createCSPHDABTunerRequestEvent);
