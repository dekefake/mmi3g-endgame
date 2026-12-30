/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN14SMediaElement2D1Ev=0x083d1964 _ZN7CHBListI14SMediaElement2ED1Ev=0x083d197c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMediaElement2 {
    ~SMediaElement2();

    int m_data[6];
};

template CHBList<SMediaElement2>::~CHBList();
