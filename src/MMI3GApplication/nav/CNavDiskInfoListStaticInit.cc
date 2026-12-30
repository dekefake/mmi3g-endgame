/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNavDiskInfo=0x08e3d8ac _GLOBAL__I_typeOfCNavDiskInfo=0x08e3d890 _Z41__static_initialization_and_destruction_0ii=0x08e3d82c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNavDiskInfo=0x09d110e4 */
#include "CHBEventType.h"

extern const char nameOfCNavDiskInfo[] __asm__("s_0986a044");

CHBEventType typeOfCNavDiskInfo(nameOfCNavDiskInfo);
