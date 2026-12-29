/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CWaveDeviceConfigC1Ev=0x085432d4 _ZN17CWaveDeviceConfigD1Ev=0x0804d7d4 _ZN7CHBListI17CWaveDeviceConfigE5clearEv=0x08544b10 _ZN7CHBListI17CWaveDeviceConfigE6resizeEiRKS0_=0x08544a90 */
#include "CHBList.h"

class CWaveDeviceConfig {
public:
    CWaveDeviceConfig();
    ~CWaveDeviceConfig();

private:
    int m_0[10];
};

extern template class CHBList<CWaveDeviceConfig>;

template void CHBList<CWaveDeviceConfig>::clear();
