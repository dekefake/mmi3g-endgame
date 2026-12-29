/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBDmsClientView=0x08f5f13c _GLOBAL__I_typeOfIHBDmsClientView=0x08f5f120 _Z41__static_initialization_and_destruction_0ii=0x08f5f0bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBDmsClientView=0x09d7692c */
#include "CHBEventType.h"

extern const char nameOfIHBDmsClientView[] __asm__("s_09930598");

CHBEventType typeOfIHBDmsClientView(nameOfIHBDmsClientView);
