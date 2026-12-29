/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIShellResponseEvent=0x08706564 _GLOBAL__I_typeOfCDSIShellResponseEvent=0x08706548 _Z41__static_initialization_and_destruction_0ii=0x087064b0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIShellResponseEvent=0x09cf6304 typeOfCDSIShellResponseEvent=0x09cf6310 */
#include "CHBEventType.h"

extern const char nameOfCDSIShellResponseEvent[] __asm__("s_095d74f8");
CHBEventCreator createCDSIShellResponseEvent __asm__("FUN_08706438");

CHBEventType typeOfCDSIShellResponseEvent(nameOfCDSIShellResponseEvent);
CHBSerializationID idOfCDSIShellResponseEvent(nameOfCDSIShellResponseEvent, createCDSIShellResponseEvent);
