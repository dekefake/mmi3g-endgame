/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBDmsDataInEx=0x08333648 _GLOBAL__I_typeOfIHBDmsDataInEx=0x0833362c _Z41__static_initialization_and_destruction_0ii=0x083335a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBDmsDataInEx=0x09cd8d40 typeOfIHBDmsDataOutEx=0x09cd8d3c */
#include "CHBEventType.h"

extern const char nameOfIHBDmsDataInEx[] __asm__("s_09489f8c");
extern const char nameOfIHBDmsDataOutEx[] __asm__("s_09489f9c");

CHBEventType typeOfIHBDmsDataInEx(nameOfIHBDmsDataInEx);
CHBEventType typeOfIHBDmsDataOutEx(nameOfIHBDmsDataOutEx);
