/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CHBAttachedServiceaSERKS_=0x0808b660 _ZN7CHBListI18CHBAttachedServiceE6resizeEiRKS0_=0x08349c58 _ZN7CHBListI18CHBAttachedServiceE7reserveEi=0x0808b6f8 */
#include "CHBList.h"

class CHBAttachedService {
public:
    CHBAttachedService &operator=(const CHBAttachedService &other);

private:
    int m_0;
};

extern template class CHBList<CHBAttachedService>;

template void CHBList<CHBAttachedService>::resize(int, const CHBAttachedService &);
