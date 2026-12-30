/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIShellRequestEvent=0x087068b4 _GLOBAL__I_typeOfCDSIShellRequestEvent=0x08706898 _Z41__static_initialization_and_destruction_0ii=0x08706800 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIShellRequestEvent=0x09cf6314 typeOfCDSIShellRequestEvent=0x09cf6320 */
#include "CHBEventType.h"

extern const char nameOfCDSIShellRequestEvent[] __asm__("s_095d753c");
CHBEventCreator createCDSIShellRequestEvent __asm__("FUN_087067c8");

CHBEventType typeOfCDSIShellRequestEvent(nameOfCDSIShellRequestEvent);
CHBSerializationID idOfCDSIShellRequestEvent(nameOfCDSIShellRequestEvent, createCDSIShellRequestEvent);
