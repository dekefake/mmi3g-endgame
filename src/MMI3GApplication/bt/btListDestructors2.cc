/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11SBtElement1ED1Ev=0x084465b8 _ZN11SBtElement1D1Ev=0x08f6cb98 _ZN7CHBListI11SBtElement2ED1Ev=0x08732260 _ZN11SBtElement2D1Ev=0x08732218 _ZN7CHBListI11SBtElement3ED1Ev=0x08732378 _ZN11SBtElement3D1Ev=0x08732350 _ZN7CHBListI11SBtElement4ED1Ev=0x08930420 _ZN11SBtElement4D1Ev=0x08f6ebc0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBtElement1 {
    ~SBtElement1();
    char m_data[48];
};
template CHBList<SBtElement1>::~CHBList();

struct SBtElement2 {
    ~SBtElement2();
    char m_data[32];
};
template CHBList<SBtElement2>::~CHBList();

struct SBtElement3 {
    ~SBtElement3();
    char m_data[12];
};
template CHBList<SBtElement3>::~CHBList();

struct SBtElement4 {
    ~SBtElement4();
    char m_data[28];
};
template CHBList<SBtElement4>::~CHBList();
