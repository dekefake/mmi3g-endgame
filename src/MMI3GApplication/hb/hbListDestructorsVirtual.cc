/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN11SHbElement1D1Ev=0x08096800 _ZN7CHBListI11SHbElement1ED1Ev=0x080858b4 _ZN11SHbElement2D1Ev=0x080f419c _ZN7CHBListI11SHbElement2ED1Ev=0x080e0528 _ZN11SHbElement3D1Ev=0x08052b1c _ZN7CHBListI11SHbElement3ED1Ev=0x0815d798 _ZN11SHbElement4D1Ev=0x083369b8 _ZN7CHBListI11SHbElement4ED1Ev=0x0816454c _ZN11SHbElement5D1Ev=0x08d6608c _ZN7CHBListI11SHbElement5ED1Ev=0x0816adc8 _ZN11SHbElement6D1Ev=0x08e4a04c _ZN7CHBListI11SHbElement6ED1Ev=0x081b1b2c _ZN11SHbElement7D1Ev=0x08e4a39c _ZN7CHBListI11SHbElement7ED1Ev=0x081b1b88 _ZN11SHbElement8D1Ev=0x08e3c2ac _ZN7CHBListI11SHbElement8ED1Ev=0x081cca58 _ZN11SHbElement9D1Ev=0x08e3c5b8 _ZN7CHBListI11SHbElement9ED1Ev=0x081d0528 _ZN12SHbElement10D1Ev=0x08e33e90 _ZN7CHBListI12SHbElement10ED1Ev=0x081d0f84 _ZN12SHbElement11D1Ev=0x08e3b6a0 _ZN7CHBListI12SHbElement11ED1Ev=0x081d88fc _ZN12SHbElement12D1Ev=0x08e310dc _ZN7CHBListI12SHbElement12ED1Ev=0x081df6c4 _ZN12SHbElement13D1Ev=0x0804d7d4 _ZN7CHBListI12SHbElement13ED1Ev=0x08543414 _ZN12SHbElement14D1Ev=0x081b0388 _ZN7CHBListI12SHbElement14ED1Ev=0x08d28dcc */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SHbElement1 {
    virtual ~SHbElement1();
    char m_data[40];
};
template CHBList<SHbElement1>::~CHBList();

struct SHbElement2 {
    virtual ~SHbElement2();
    char m_data[52];
};
template CHBList<SHbElement2>::~CHBList();

struct SHbElement3 {
    virtual ~SHbElement3();
    char m_data[76];
};
template CHBList<SHbElement3>::~CHBList();

struct SHbElement4 {
    virtual ~SHbElement4();
    char m_data[8];
};
template CHBList<SHbElement4>::~CHBList();

struct SHbElement5 {
    virtual ~SHbElement5();
    char m_data[40];
};
template CHBList<SHbElement5>::~CHBList();

struct SHbElement6 {
    virtual ~SHbElement6();
    char m_data[44];
};
template CHBList<SHbElement6>::~CHBList();

struct SHbElement7 {
    virtual ~SHbElement7();
    char m_data[24];
};
template CHBList<SHbElement7>::~CHBList();

struct SHbElement8 {
    virtual ~SHbElement8();
    char m_data[12];
};
template CHBList<SHbElement8>::~CHBList();

struct SHbElement9 {
    virtual ~SHbElement9();
    char m_data[28];
};
template CHBList<SHbElement9>::~CHBList();

struct SHbElement10 {
    virtual ~SHbElement10();
    char m_data[32];
};
template CHBList<SHbElement10>::~CHBList();

struct SHbElement11 {
    virtual ~SHbElement11();
    char m_data[12];
};
template CHBList<SHbElement11>::~CHBList();

struct SHbElement12 {
    virtual ~SHbElement12();
    char m_data[28];
};
template CHBList<SHbElement12>::~CHBList();

struct SHbElement13 {
    virtual ~SHbElement13();
    char m_data[36];
};
template CHBList<SHbElement13>::~CHBList();

struct SHbElement14 {
    virtual ~SHbElement14();
    char m_data[16];
};
template CHBList<SHbElement14>::~CHBList();
