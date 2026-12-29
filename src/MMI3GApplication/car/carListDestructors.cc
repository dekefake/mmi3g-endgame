/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SCarElement1D1Ev=0x088dd29a _ZN7CHBListI12SCarElement1ED1Ev=0x088dd314 _ZN12SCarElement2D1Ev=0x088deb5e _ZN7CHBListI12SCarElement2ED1Ev=0x088deb6c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SCarElement1 {
    ~SCarElement1();

    int m_data[2];
};

template CHBList<SCarElement1>::~CHBList();

struct SCarElement2 {
    ~SCarElement2();

    int m_data[2];
};

template CHBList<SCarElement2>::~CHBList();
