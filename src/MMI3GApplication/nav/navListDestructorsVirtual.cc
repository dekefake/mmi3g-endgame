/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SNavElement1D1Ev=0x080d5454 _ZN7CHBListI12SNavElement1ED1Ev=0x080dd230 _ZN12SNavElement2D1Ev=0x08052bb4 _ZN7CHBListI12SNavElement2ED1Ev=0x08162eb0 _ZN12SNavElement3D1Ev=0x08e31ae4 _ZN7CHBListI12SNavElement3ED1Ev=0x081d388c _ZN12SNavElement4D1Ev=0x08203288 _ZN7CHBListI12SNavElement4ED1Ev=0x082032d4 _ZN12SNavElement5D1Ev=0x08336d20 _ZN7CHBListI12SNavElement5ED1Ev=0x08336d80 _ZN12SNavElement6D1Ev=0x08dc0ba4 _ZN7CHBListI12SNavElement6ED1Ev=0x08dc0bd0 _ZN12SNavElement7D1Ev=0x08dc362c _ZN7CHBListI12SNavElement7ED1Ev=0x08dc3658 _ZN12SNavElement8D1Ev=0x08dc6f14 _ZN7CHBListI12SNavElement8ED1Ev=0x08dc6f40 _ZN12SNavElement9D1Ev=0x08dc7094 _ZN7CHBListI12SNavElement9ED1Ev=0x08dc70c0 _ZN13SNavElement10D1Ev=0x08de137c _ZN7CHBListI13SNavElement10ED1Ev=0x08de05a0 _ZN13CGAppMonSlaveD1Ev=0x08de5f28 _ZN7CHBListI13CGAppMonSlaveED1Ev=0x08de1a7c _ZN13SNavElement11D1Ev=0x08e34638 _ZN7CHBListI13SNavElement11ED1Ev=0x08e340bc _ZN13SNavElement12D1Ev=0x08e37a44 _ZN7CHBListI13SNavElement12ED1Ev=0x08e37238 _ZN13SNavElement13D1Ev=0x08e385c4 _ZN7CHBListI13SNavElement13ED1Ev=0x08e37dfc */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavElement1 {
    virtual ~SNavElement1();
    char m_data[180];
};
template CHBList<SNavElement1>::~CHBList();

struct SNavElement2 {
    virtual ~SNavElement2();
    char m_data[168];
};
template CHBList<SNavElement2>::~CHBList();

struct SNavElement3 {
    virtual ~SNavElement3();
    char m_data[1088];
};
template CHBList<SNavElement3>::~CHBList();

struct SNavElement4 {
    virtual ~SNavElement4();
    char m_data[8];
};
template CHBList<SNavElement4>::~CHBList();

struct SNavElement5 {
    virtual ~SNavElement5();
    char m_data[24];
};
template CHBList<SNavElement5>::~CHBList();

struct SNavElement6 {
    virtual ~SNavElement6();
    char m_data[28];
};
template CHBList<SNavElement6>::~CHBList();

struct SNavElement7 {
    virtual ~SNavElement7();
    char m_data[28];
};
template CHBList<SNavElement7>::~CHBList();

struct SNavElement8 {
    virtual ~SNavElement8();
    char m_data[28];
};
template CHBList<SNavElement8>::~CHBList();

struct SNavElement9 {
    virtual ~SNavElement9();
    char m_data[28];
};
template CHBList<SNavElement9>::~CHBList();

struct SNavElement10 {
    virtual ~SNavElement10();
    char m_data[48];
};
template CHBList<SNavElement10>::~CHBList();

struct CGAppMonSlave {
    virtual ~CGAppMonSlave();
    char m_data[48];
};
template CHBList<CGAppMonSlave>::~CHBList();

struct SNavElement11 {
    virtual ~SNavElement11();
    char m_data[8];
};
template CHBList<SNavElement11>::~CHBList();

struct SNavElement12 {
    virtual ~SNavElement12();
    char m_data[100];
};
template CHBList<SNavElement12>::~CHBList();

struct SNavElement13 {
    virtual ~SNavElement13();
    char m_data[8];
};
template CHBList<SNavElement13>::~CHBList();
