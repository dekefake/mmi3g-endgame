/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCWorkerThreadInfoEvent=0x085e5f4c _GLOBAL__I_typeOfCWorkerThreadInfoEvent=0x085e5f30 _Z41__static_initialization_and_destruction_0ii=0x085e5ecc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCWorkerThreadInfoEvent=0x09ce1f6c */
#include "CHBEventType.h"

extern const char nameOfCWorkerThreadInfoEvent[] __asm__("s_09594ff0");

CHBEventType typeOfCWorkerThreadInfoEvent(nameOfCWorkerThreadInfoEvent);
