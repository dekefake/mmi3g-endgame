/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCMlDeviceInfoListeningEvent=0x085df3d8 _GLOBAL__I_typeOfCMlDeviceInfoListeningEvent=0x085df3bc _Z41__static_initialization_and_destruction_0ii=0x085df358 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCMlDeviceInfoListeningEvent=0x09ce1d3c */
#include "CHBEventType.h"

extern const char nameOfCMlDeviceInfoListeningEvent[] __asm__("s_09592c80");

CHBEventType typeOfCMlDeviceInfoListeningEvent(nameOfCMlDeviceInfoListeningEvent);
