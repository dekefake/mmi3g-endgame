/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN15SAudioListItem1D1Ev=0x08077774 _ZN7CHBListI15SAudioListItem1ED1Ev=0x0844b78c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAudioListItem1 {
    ~SAudioListItem1();
    int m[1];
};
template CHBList<SAudioListItem1>::~CHBList();
