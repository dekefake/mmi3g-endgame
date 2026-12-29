/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CVideoFocusStateItemC1Ev=0x08433494 _ZN20CVideoFocusStateItemD1Ev=0x08077774 _ZN7CHBListI20CVideoFocusStateItemE5clearEv=0x08435250 _ZN7CHBListI20CVideoFocusStateItemE6resizeEiRKS0_=0x084351cc */
#include "CHBList.h"

class CVideoFocusStateItem {
public:
    CVideoFocusStateItem();
    ~CVideoFocusStateItem();

private:
    int m_0[2];
};

extern template class CHBList<CVideoFocusStateItem>;

template void CHBList<CVideoFocusStateItem>::clear();
