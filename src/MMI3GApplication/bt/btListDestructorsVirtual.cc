/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN11SBtElement1D1Ev=0x085bd210 _ZN7CHBListI11SBtElement1ED1Ev=0x085bd638 _ZN11SBtElement2D1Ev=0x085bf4d0 _ZN7CHBListI11SBtElement2ED1Ev=0x085bd694 _ZN11SBtElement3D1Ev=0x085bfd48 _ZN7CHBListI11SBtElement3ED1Ev=0x085bd6f0 _ZN11SBtElement4D1Ev=0x085c00f4 _ZN7CHBListI11SBtElement4ED1Ev=0x085bd750 _ZN11SBtElement5D1Ev=0x085bd820 _ZN7CHBListI11SBtElement5ED1Ev=0x0887d5cc */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBtElement1 {
    virtual ~SBtElement1();
    char m_data[16];
};
template CHBList<SBtElement1>::~CHBList();

struct SBtElement2 {
    virtual ~SBtElement2();
    char m_data[44];
};
template CHBList<SBtElement2>::~CHBList();

struct SBtElement3 {
    virtual ~SBtElement3();
    char m_data[136];
};
template CHBList<SBtElement3>::~CHBList();

struct SBtElement4 {
    virtual ~SBtElement4();
    char m_data[20];
};
template CHBList<SBtElement4>::~CHBList();

struct SBtElement5 {
    virtual ~SBtElement5();
    char m_data[332];
};
template CHBList<SBtElement5>::~CHBList();
