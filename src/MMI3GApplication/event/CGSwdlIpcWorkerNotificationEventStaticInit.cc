/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGSwdlIpcWorkerNotificationEvent=0x08fa5f24 _GLOBAL__I_typeOfCGSwdlIpcWorkerNotificationEvent=0x08fa5f08 _Z41__static_initialization_and_destruction_0ii=0x08fa5ea4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGSwdlIpcWorkerNotificationEvent=0x09d77fec */
#include "CHBEventType.h"

extern const char nameOfCGSwdlIpcWorkerNotificationEvent[] __asm__("s_0994d828");

CHBEventType typeOfCGSwdlIpcWorkerNotificationEvent(nameOfCGSwdlIpcWorkerNotificationEvent);
