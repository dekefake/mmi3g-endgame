/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI8SBtWord1EC1Ei=0x0815b684 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBtWord1 {
    int m_value;
};
template CHBList<SBtWord1>::CHBList(int capacity);
