/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x08363f3c _GLOBAL__I_textString=0x08363f20 _Z41__static_initialization_and_destruction_0ii=0x08363ebc _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 textString=0x09cd90cc */
#include "CHBString.h"

extern const char textText[] __asm__("s_09493fdc");

CHBString textString(textText);
