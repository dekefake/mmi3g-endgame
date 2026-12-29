/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaDiagnosisResponseEvent=0x091898a0 _GLOBAL__I_typeOfCSPHMediaDiagnosisResponseEvent=0x09189884 _Z41__static_initialization_and_destruction_0ii=0x091897ec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaDiagnosisResponseEvent=0x09d80c84 typeOfCSPHMediaDiagnosisResponseEvent=0x09d80c90 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaDiagnosisResponseEvent[] __asm__("s_099d7340");
CHBEventCreator createCSPHMediaDiagnosisResponseEvent __asm__("FUN_09189774");

CHBEventType typeOfCSPHMediaDiagnosisResponseEvent(nameOfCSPHMediaDiagnosisResponseEvent);
CHBSerializationID idOfCSPHMediaDiagnosisResponseEvent(nameOfCSPHMediaDiagnosisResponseEvent, createCSPHMediaDiagnosisResponseEvent);
