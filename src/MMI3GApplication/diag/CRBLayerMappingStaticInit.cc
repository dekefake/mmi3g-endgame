/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_uNCONFIGUREDString=0x08fdaff8 _GLOBAL__I_uNCONFIGUREDString=0x08fdafdc _Z41__static_initialization_and_destruction_0ii=0x08fdaf78 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 uNCONFIGUREDString=0x09d7cbf0 */
#include "CHBString.h"

extern const char uNCONFIGUREDText[] __asm__("s_09931fe8");

CHBString uNCONFIGUREDString(uNCONFIGUREDText);
