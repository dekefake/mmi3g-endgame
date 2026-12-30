/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SMapViewerElement1D1Ev=0x08338b6c _ZN7CHBListI18SMapViewerElement1ED1Ev=0x08111974 _ZN18SMapViewerElement2D1Ev=0x08d65ef4 _ZN7CHBListI18SMapViewerElement2ED1Ev=0x08111a68 _ZN18SMapViewerElement3D1Ev=0x08d65d54 _ZN7CHBListI18SMapViewerElement3ED1Ev=0x08111ac0 _ZN18SMapViewerElement4D1Ev=0x092a3304 _ZN7CHBListI18SMapViewerElement4ED1Ev=0x0927f7ec */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapViewerElement1 {
    virtual ~SMapViewerElement1();
    char m_data[44];
};
template CHBList<SMapViewerElement1>::~CHBList();

struct SMapViewerElement2 {
    virtual ~SMapViewerElement2();
    char m_data[60];
};
template CHBList<SMapViewerElement2>::~CHBList();

struct SMapViewerElement3 {
    virtual ~SMapViewerElement3();
    char m_data[64];
};
template CHBList<SMapViewerElement3>::~CHBList();

struct SMapViewerElement4 {
    virtual ~SMapViewerElement4();
    char m_data[48];
};
template CHBList<SMapViewerElement4>::~CHBList();
