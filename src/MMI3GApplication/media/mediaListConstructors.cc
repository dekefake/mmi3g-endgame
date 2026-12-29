/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN14SMediaElement3C1Ev=0x083d1a9c _Znaj=0x0807e760 _ZN7CHBListI14SMediaElement3EC1Ei=0x083d1ab8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMediaElement3 {
    SMediaElement3();
    ~SMediaElement3();

    int m_data[6];
};

template CHBList<SMediaElement3>::CHBList(int capacity);
