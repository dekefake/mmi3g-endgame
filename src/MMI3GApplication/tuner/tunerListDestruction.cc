/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN15STunerListDtor1D1Ev=0x085f71c8 _ZN7CHBListI15STunerListDtor1ED1Ev=0x085f7d70 _ZN15STunerListDtor2D1Ev=0x085f7430 _ZN7CHBListI15STunerListDtor2ED1Ev=0x085f7dc8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STunerListDtor1 {
    ~STunerListDtor1();
    int m[2];
};

template CHBList<STunerListDtor1>::~CHBList();

struct STunerListDtor2 {
    ~STunerListDtor2();
    int m[2];
};

template CHBList<STunerListDtor2>::~CHBList();
