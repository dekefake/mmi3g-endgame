/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SDsiListDtor1D1Ev=0x086fd788 _ZN7CHBListI13SDsiListDtor1ED1Ev=0x086fd8d8 _ZdaPv=0x0807e79c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDsiListDtor1 {
    ~SDsiListDtor1();
    int m[6];
};

template CHBList<SDsiListDtor1>::~CHBList();
