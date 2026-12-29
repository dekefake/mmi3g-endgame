/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSmsGenOAIfFSMEvent=0x089763dc _GLOBAL__I_typeOfCSmsGenOAIfFSMEvent=0x089763c0 _Z41__static_initialization_and_destruction_0ii=0x0897635c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSmsGenOAIfFSMEvent=0x09d05fbc */
#include "CHBEventType.h"

extern const char nameOfCSmsGenOAIfFSMEvent[] __asm__("s_096f2468");

CHBEventType typeOfCSmsGenOAIfFSMEvent(nameOfCSmsGenOAIfFSMEvent);
