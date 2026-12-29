/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN9CSWLogPtrD1Ev=0x0868db58 _ZN7CHBListI9CSWLogPtrED1Ev=0x0868db8c _ZN13SSwdlElement2D1Ev=0x0868f65c _ZN7CHBListI13SSwdlElement2ED1Ev=0x0868f690 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CSWLogPtr {
    ~CSWLogPtr();

    int m_data[1];
};

template CHBList<CSWLogPtr>::~CHBList();

struct SSwdlElement2 {
    ~SSwdlElement2();

    int m_data[1];
};

template CHBList<SSwdlElement2>::~CHBList();
