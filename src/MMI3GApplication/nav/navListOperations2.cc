/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SNavElement1D1Ev=0x080d538c _ZN7CHBListI12SNavElement1ED1Ev=0x080d53f4 _ZN12SNavElement2D1Ev=0x0833b30c _ZN7CHBListI12SNavElement2ED1Ev=0x080fe54c _ZN12SNavElement3D1Ev=0x0812755c _ZN7CHBListI12SNavElement3ED1Ev=0x08131060 _ZN12SNavElement4D1Ev=0x08335d0c _ZN7CHBListI12SNavElement4ED1Ev=0x0813b55c _ZN12SNavElement5D1Ev=0x08153b84 _ZN7CHBListI12SNavElement5ED1Ev=0x08153bc4 _Znaj=0x0807e760 _ZN7CHBListI9SNavWord1EC1Ei=0x08598e34 _ZN7CHBListI9SNavWord2EC1Ei=0x08e5e11c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavElement1 {
    ~SNavElement1();
    char m_data[152];
};
template CHBList<SNavElement1>::~CHBList();

struct SNavElement2 {
    ~SNavElement2();
    char m_data[368];
};
template CHBList<SNavElement2>::~CHBList();

struct SNavElement3 {
    ~SNavElement3();
    char m_data[140];
};
template CHBList<SNavElement3>::~CHBList();

struct SNavElement4 {
    ~SNavElement4();
    char m_data[536];
};
template CHBList<SNavElement4>::~CHBList();

struct SNavElement5 {
    ~SNavElement5();
    char m_data[252];
};
template CHBList<SNavElement5>::~CHBList();

struct SNavWord1 {
    int m_value;
};
template CHBList<SNavWord1>::CHBList(int capacity);

struct SNavWord2 {
    int m_value;
};
template CHBList<SNavWord2>::CHBList(int capacity);
