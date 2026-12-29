/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCQuotedType=0x08e73f98 _GLOBAL__I_typeOfCQuotedType=0x08e73f7c _Z41__static_initialization_and_destruction_0ii=0x08e73f18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCQuotedType=0x09d1178c */
#include "CHBEventType.h"

extern const char nameOfCQuotedType[] __asm__("s_0986eb0c");

CHBEventType typeOfCQuotedType(nameOfCQuotedType);
