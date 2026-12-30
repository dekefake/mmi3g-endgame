/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringED1Ev=0x0844b78c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"
#include "CHBString.h"

template CHBList<CHBString>::~CHBList();
