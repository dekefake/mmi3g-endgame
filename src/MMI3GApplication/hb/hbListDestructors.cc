/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SHbListItem1D1Ev=0x08063002 _ZN7CHBListI12SHbListItem1ED1Ev=0x08062bc0 _ZN12SHbListItem2D1Ev=0x08065a22 _ZN7CHBListI12SHbListItem2ED1Ev=0x08063688 _ZN12SHbListItem3D1Ev=0x0808b128 _ZN7CHBListI12SHbListItem3ED1Ev=0x0808b138 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SHbListItem1 {
    ~SHbListItem1();
    int m[1];
};
template CHBList<SHbListItem1>::~CHBList();

struct SHbListItem2 {
    ~SHbListItem2();
    int m[1];
};
template CHBList<SHbListItem2>::~CHBList();

struct SHbListItem3 {
    ~SHbListItem3();
    int m[1];
};
template CHBList<SHbListItem3>::~CHBList();
