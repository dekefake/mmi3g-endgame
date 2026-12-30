/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaDiagnosisRequestEvent=0x09189b78 _GLOBAL__I_typeOfCSPHMediaDiagnosisRequestEvent=0x09189b5c _Z41__static_initialization_and_destruction_0ii=0x09189ac4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaDiagnosisRequestEvent=0x09d80c94 typeOfCSPHMediaDiagnosisRequestEvent=0x09d80ca0 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaDiagnosisRequestEvent[] __asm__("s_099d738c");
CHBEventCreator createCSPHMediaDiagnosisRequestEvent __asm__("FUN_09189a8c");

CHBEventType typeOfCSPHMediaDiagnosisRequestEvent(nameOfCSPHMediaDiagnosisRequestEvent);
CHBSerializationID idOfCSPHMediaDiagnosisRequestEvent(nameOfCSPHMediaDiagnosisRequestEvent, createCSPHMediaDiagnosisRequestEvent);
