/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAMFMTunerResponseEvent=0x0912d514 _GLOBAL__I_typeOfCSPHAMFMTunerResponseEvent=0x0912d4f8 _Z41__static_initialization_and_destruction_0ii=0x0912d460 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAMFMTunerResponseEvent=0x09d802fc typeOfCSPHAMFMTunerResponseEvent=0x09d80308 */
#include "CHBEventType.h"

extern const char nameOfCSPHAMFMTunerResponseEvent[] __asm__("s_099d22cc");
CHBEventCreator createCSPHAMFMTunerResponseEvent __asm__("FUN_0912d264");

CHBEventType typeOfCSPHAMFMTunerResponseEvent(nameOfCSPHAMFMTunerResponseEvent);
CHBSerializationID idOfCSPHAMFMTunerResponseEvent(nameOfCSPHAMFMTunerResponseEvent, createCSPHAMFMTunerResponseEvent);
