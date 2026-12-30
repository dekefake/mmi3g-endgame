/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSCradleDiagnoseRequestEvent=0x0919b708 _GLOBAL__I_typeOfCSCradleDiagnoseRequestEvent=0x0919b6ec _Z41__static_initialization_and_destruction_0ii=0x0919b654 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSCradleDiagnoseRequestEvent=0x09d80f8c typeOfCSCradleDiagnoseRequestEvent=0x09d80f98 */
#include "CHBEventType.h"

extern const char nameOfCSCradleDiagnoseRequestEvent[] __asm__("s_099d8774");
CHBEventCreator createCSCradleDiagnoseRequestEvent __asm__("FUN_0919b61c");

CHBEventType typeOfCSCradleDiagnoseRequestEvent(nameOfCSCradleDiagnoseRequestEvent);
CHBSerializationID idOfCSCradleDiagnoseRequestEvent(nameOfCSCradleDiagnoseRequestEvent, createCSCradleDiagnoseRequestEvent);
