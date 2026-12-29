/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI8SABEntryE6resizeEiRKS0_=0x088806ac _ZN7CHBListI8SABEntryE7reserveEi=0x088805d8 _ZN8SABEntryaSERKS_=0x085be3e0 */
#include "CHBList.h"

class SABEntry {
public:
    SABEntry &operator=(const SABEntry &other);

private:
    int m_0[84];
};

extern template class CHBList<SABEntry>;

template void CHBList<SABEntry>::resize(int, const SABEntry &);
