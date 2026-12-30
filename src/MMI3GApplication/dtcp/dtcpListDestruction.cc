/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SDtcpListDtor1D1Ev=0x08fd5c18 _ZN7CHBListI14SDtcpListDtor1ED1Ev=0x086f1eb0 _ZdaPv=0x0807e79c _ZN14SDtcpListDtor2D1Ev=0x086f1f52 _ZN7CHBListI14SDtcpListDtor2ED1Ev=0x086f26a4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDtcpListDtor1 {
    ~SDtcpListDtor1();
    int m[6];
};

template CHBList<SDtcpListDtor1>::~CHBList();

struct SDtcpListDtor2 {
    ~SDtcpListDtor2();
    int m[3];
};

template CHBList<SDtcpListDtor2>::~CHBList();
