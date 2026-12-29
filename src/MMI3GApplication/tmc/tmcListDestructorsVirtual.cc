/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12STmcElement1D1Ev=0x080fa5f8 _ZN7CHBListI12STmcElement1ED1Ev=0x080d8dbc _ZN12STmcElement2D1Ev=0x080d5334 _ZN7CHBListI12STmcElement2ED1Ev=0x080e3054 _ZN12STmcElement3D1Ev=0x080f8ff4 _ZN7CHBListI12STmcElement3ED1Ev=0x08d62624 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STmcElement1 {
    virtual ~STmcElement1();
    char m_data[12];
};
template CHBList<STmcElement1>::~CHBList();

struct STmcElement2 {
    virtual ~STmcElement2();
    char m_data[124];
};
template CHBList<STmcElement2>::~CHBList();

struct STmcElement3 {
    virtual ~STmcElement3();
    char m_data[8];
};
template CHBList<STmcElement3>::~CHBList();
