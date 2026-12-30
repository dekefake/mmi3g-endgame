/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN20SPersistenceElement1D1Ev=0x0851a6c0 _ZN7CHBListI20SPersistenceElement1ED1Ev=0x0851b09c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SPersistenceElement1 {
    ~SPersistenceElement1();
    char m_data[476];
};
template CHBList<SPersistenceElement1>::~CHBList();
