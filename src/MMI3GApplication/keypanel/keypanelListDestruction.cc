/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SKeypanelListDtor1D1Ev=0x085f9810 _ZN7CHBListI18SKeypanelListDtor1ED1Ev=0x085e00cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SKeypanelListDtor1 {
    ~SKeypanelListDtor1();
    char m[3];
};

template CHBList<SKeypanelListDtor1>::~CHBList();
