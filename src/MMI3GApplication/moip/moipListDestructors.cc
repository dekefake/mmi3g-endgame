/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN16CShutdownRequestD1Ev=0x08df5820 _ZN7CHBListI16CShutdownRequestED1Ev=0x08182e5c _ZN13SMoipElement2D1Ev=0x081831f6 _ZN7CHBListI13SMoipElement2ED1Ev=0x081832cc _ZN13SMoipElement3D1Ev=0x081830f2 _ZN7CHBListI13SMoipElement3ED1Ev=0x08183324 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CShutdownRequest {
    ~CShutdownRequest();

    int m_data[21];
};

template CHBList<CShutdownRequest>::~CHBList();

struct SMoipElement2 {
    ~SMoipElement2();

    int m_data[2];
};

template CHBList<SMoipElement2>::~CHBList();

struct SMoipElement3 {
    ~SMoipElement3();

    int m_data[2];
};

template CHBList<SMoipElement3>::~CHBList();
