/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12STtsElement1ED1Ev=0x089a7b9c _ZN12STtsElement1D1Ev=0x089a759c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STtsElement1 {
    ~STtsElement1();
    char m_data[28];
};
template CHBList<STtsElement1>::~CHBList();
