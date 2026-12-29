/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSCradleDiagnoseResponseEvent=0x0919b3f4 _GLOBAL__I_typeOfCSCradleDiagnoseResponseEvent=0x0919b3d8 _Z41__static_initialization_and_destruction_0ii=0x0919b340 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSCradleDiagnoseResponseEvent=0x09d80f7c typeOfCSCradleDiagnoseResponseEvent=0x09d80f88 */
#include "CHBEventType.h"

extern const char nameOfCSCradleDiagnoseResponseEvent[] __asm__("s_099d8728");
CHBEventCreator createCSCradleDiagnoseResponseEvent __asm__("FUN_0919b2c8");

CHBEventType typeOfCSCradleDiagnoseResponseEvent(nameOfCSCradleDiagnoseResponseEvent);
CHBSerializationID idOfCSCradleDiagnoseResponseEvent(nameOfCSCradleDiagnoseResponseEvent, createCSCradleDiagnoseResponseEvent);
