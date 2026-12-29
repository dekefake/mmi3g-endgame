/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagDVDTestRequestEvent=0x085f2644 _GLOBAL__I_typeOfCSPDiagDVDTestRequestEvent=0x085f2628 _Z41__static_initialization_and_destruction_0ii=0x085f2590 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagDVDTestRequestEvent=0x09ce27f0 typeOfCSPDiagDVDTestRequestEvent=0x09ce27fc */
#include "CHBEventType.h"

extern const char nameOfCSPDiagDVDTestRequestEvent[] __asm__("s_0959a1b0");
CHBEventCreator createCSPDiagDVDTestRequestEvent __asm__("FUN_085f2558");

CHBEventType typeOfCSPDiagDVDTestRequestEvent(nameOfCSPDiagDVDTestRequestEvent);
CHBSerializationID idOfCSPDiagDVDTestRequestEvent(nameOfCSPDiagDVDTestRequestEvent, createCSPDiagDVDTestRequestEvent);
