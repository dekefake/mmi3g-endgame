/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI20SPersistenceElement1ED1Ev=0x088fbbe0 _ZN20SPersistenceElement1D1Ev=0x0835cd58 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SPersistenceElement1 {
    ~SPersistenceElement1();
    char m_data[16];
};
template CHBList<SPersistenceElement1>::~CHBList();
