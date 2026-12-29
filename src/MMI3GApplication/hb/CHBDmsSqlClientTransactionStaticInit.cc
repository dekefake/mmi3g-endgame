/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIHBReference=0x08f630d0 _GLOBAL__I_typeOfIHBReference=0x08f630b4 _Z41__static_initialization_and_destruction_0ii=0x08f63050 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIHBReference=0x09d7696c */
#include "CHBEventType.h"

extern const char nameOfIHBReference[] __asm__("s_09930998");

CHBEventType typeOfIHBReference(nameOfIHBReference);
