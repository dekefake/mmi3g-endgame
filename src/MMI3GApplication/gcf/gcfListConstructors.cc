/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN13SCategoryListC1Ev=0x0882c4a0 _Znaj=0x0807e760 _ZN7CHBListI13SCategoryListEC1Ei=0x08fcc0e8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SCategoryList {
    SCategoryList();
    ~SCategoryList();

    int m_data[4];
};

template CHBList<SCategoryList>::CHBList(int capacity);
