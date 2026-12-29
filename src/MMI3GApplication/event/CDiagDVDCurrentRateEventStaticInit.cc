/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDiagDVDCurrentRateEvent=0x085e1898 _GLOBAL__I_typeOfCDiagDVDCurrentRateEvent=0x085e187c _Z41__static_initialization_and_destruction_0ii=0x085e17a8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCDiagDVDCurrentRateEvent=0x09ce1dd0 typeOfCDiagDVDFinalResultEvent=0x09ce1dc8 typeOfCDiagDVDProgressEvent=0x09ce1dcc typeOfCDiagDVDWatchdogEvent=0x09ce1dc4 */
#include "CHBEventType.h"

extern const char nameOfCDiagDVDCurrentRateEvent[] __asm__("s_095937cc");
extern const char nameOfCDiagDVDProgressEvent[] __asm__("s_095937e8");
extern const char nameOfCDiagDVDFinalResultEvent[] __asm__("s_09593800");
extern const char nameOfCDiagDVDWatchdogEvent[] __asm__("s_0959381c");

CHBEventType typeOfCDiagDVDCurrentRateEvent(nameOfCDiagDVDCurrentRateEvent);
CHBEventType typeOfCDiagDVDProgressEvent(nameOfCDiagDVDProgressEvent);
CHBEventType typeOfCDiagDVDFinalResultEvent(nameOfCDiagDVDFinalResultEvent);
CHBEventType typeOfCDiagDVDWatchdogEvent(nameOfCDiagDVDWatchdogEvent);
