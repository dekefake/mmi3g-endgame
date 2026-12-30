/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI9SDmsWord1EC1Ei=0x08322794 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDmsWord1 {
    int m_value;
};
template CHBList<SDmsWord1>::CHBList(int capacity);
