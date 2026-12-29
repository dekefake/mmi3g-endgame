/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN12SFufElement2C1Ev=0x08e6c546 _Znaj=0x0807e760 _ZN7CHBListI12SFufElement2EC1Ei=0x08e6c55c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SFufElement2 {
    SFufElement2();
    ~SFufElement2();

    int m_0;
    int m_4;
};

template CHBList<SFufElement2>::CHBList(int capacity);

SFufElement2::SFufElement2()
    : m_0(0), m_4(0)
{
}
