/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfINavRISegmentInfo=0x08e3f8a4 _GLOBAL__I_typeOfINavRISegmentInfo=0x08e3f888 _Z41__static_initialization_and_destruction_0ii=0x08e3f824 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfINavRISegmentInfo=0x09d11128 */
#include "CHBEventType.h"

extern const char nameOfINavRISegmentInfo[] __asm__("s_0986af4c");

CHBEventType typeOfINavRISegmentInfo(nameOfINavRISegmentInfo);
