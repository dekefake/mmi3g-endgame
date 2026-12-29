/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CAudioMediumC1Ev=0x085d42fc _ZN7CHBListI12CAudioMediumE5clearEv=0x085d6420 _ZN7CHBListI12CAudioMediumE6resizeEiRKS0_=0x085d63a0 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBList.h"

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CAudioMedium {
public:
    CAudioMedium();

private:
    int m_0[3];
    CHBString m_text;
    int m_16;
};

extern template class CHBList<CAudioMedium>;

template void CHBList<CAudioMedium>::clear();
