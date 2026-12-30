/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDaemonInterfaceResponseEvent=0x08c55c94 _GLOBAL__I_typeOfCHBDaemonInterfaceResponseEvent=0x08c55c78 _Z41__static_initialization_and_destruction_0ii=0x08c55be0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBDaemonInterfaceResponseEvent=0x09d0a758 typeOfCHBDaemonInterfaceResponseEvent=0x09d0a764 */
#include "CHBEventType.h"

extern const char nameOfCHBDaemonInterfaceResponseEvent[] __asm__("s_09801428");
CHBEventCreator createCHBDaemonInterfaceResponseEvent __asm__("FUN_08c55b68");

CHBEventType typeOfCHBDaemonInterfaceResponseEvent(nameOfCHBDaemonInterfaceResponseEvent);
CHBSerializationID idOfCHBDaemonInterfaceResponseEvent(nameOfCHBDaemonInterfaceResponseEvent, createCHBDaemonInterfaceResponseEvent);
