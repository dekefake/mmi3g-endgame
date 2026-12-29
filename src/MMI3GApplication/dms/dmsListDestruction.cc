/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SDmsListDtor1D1Ev=0x08309b8c _ZN7CHBListI13SDmsListDtor1ED1Ev=0x085c0ae8 _ZN13SDmsListDtor2D1Ev=0x085c106c _ZN7CHBListI13SDmsListDtor2ED1Ev=0x085c1084 _ZN13SDmsListDtor3D1Ev=0x085c9ed4 _ZN7CHBListI13SDmsListDtor3ED1Ev=0x085c9f88 _ZN13SDmsListDtor4D1Ev=0x08305d40 _ZN7CHBListI13SDmsListDtor4ED1Ev=0x085cb3c4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDmsListDtor1 {
    ~SDmsListDtor1();
    int m[2];
};

template CHBList<SDmsListDtor1>::~CHBList();

struct SDmsListDtor2 {
    ~SDmsListDtor2();
    int m[2];
};

template CHBList<SDmsListDtor2>::~CHBList();

struct SDmsListDtor3 {
    ~SDmsListDtor3();
    int m[2];
};

template CHBList<SDmsListDtor3>::~CHBList();

struct SDmsListDtor4 {
    ~SDmsListDtor4();
    int m[2];
};

template CHBList<SDmsListDtor4>::~CHBList();
