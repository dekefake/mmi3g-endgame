/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAMFMTunerRequestEvent=0x0912da30 _GLOBAL__I_typeOfCSPHAMFMTunerRequestEvent=0x0912da14 _Z41__static_initialization_and_destruction_0ii=0x0912d97c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAMFMTunerRequestEvent=0x09d8030c typeOfCSPHAMFMTunerRequestEvent=0x09d80318 */
#include "CHBEventType.h"

extern const char nameOfCSPHAMFMTunerRequestEvent[] __asm__("s_099d2314");
CHBEventCreator createCSPHAMFMTunerRequestEvent __asm__("FUN_0912d944");

CHBEventType typeOfCSPHAMFMTunerRequestEvent(nameOfCSPHAMFMTunerRequestEvent);
CHBSerializationID idOfCSPHAMFMTunerRequestEvent(nameOfCSPHAMFMTunerRequestEvent, createCSPHAMFMTunerRequestEvent);
