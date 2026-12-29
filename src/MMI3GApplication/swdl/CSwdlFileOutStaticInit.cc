/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_textString=0x086e61e4 _GLOBAL__I_textString=0x086e61c8 _Z41__static_initialization_and_destruction_0ii=0x086e6164 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 textString=0x09cf5894 */
#include "CASWDLString.h"

extern const char textText[] __asm__("s_095ce888");

CASWDLString textString(textText);
