/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CProfileIdentC1Ev=0x088394e4 _ZN13CProfileIdentD1Ev=0x088394fc _ZN7CHBListI13CProfileIdentE5clearEv=0x0883e5e4 _ZN7CHBListI13CProfileIdentE6resizeEiRKS0_=0x0883e564 */
#include "CHBList.h"

class CProfileIdent {
public:
    CProfileIdent();
    ~CProfileIdent();

private:
    int m_0[3];
};

extern template class CHBList<CProfileIdent>;

template void CHBList<CProfileIdent>::clear();
