/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDaemonInterfaceRequestEvent=0x08c55e88 _GLOBAL__I_typeOfCHBDaemonInterfaceRequestEvent=0x08c55e6c _Z41__static_initialization_and_destruction_0ii=0x08c55dd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDaemonInterfaceRequestEvent=0x09d0a768 typeOfCHBDaemonInterfaceRequestEvent=0x09d0a774 */
#include "CHBEventType.h"

extern const char nameOfCHBDaemonInterfaceRequestEvent[] __asm__("s_09801474");
CHBEventCreator createCHBDaemonInterfaceRequestEvent __asm__("FUN_08c55d9c");

CHBEventType typeOfCHBDaemonInterfaceRequestEvent(nameOfCHBDaemonInterfaceRequestEvent);
CHBSerializationID idOfCHBDaemonInterfaceRequestEvent(nameOfCHBDaemonInterfaceRequestEvent, createCHBDaemonInterfaceRequestEvent);
