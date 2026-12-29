/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CPatternTypeRefaSEP12CPatternItem=0x08e66de0 _ZN7CHBListI15CPatternTypeRefE6resizeEiRKS0_=0x08e6899c _ZN7CHBListI15CPatternTypeRefE7reserveEi=0x08e688d0 */
#include "CHBList.h"

class CPatternItem;

class CPatternTypeRef {
public:
    CPatternTypeRef &operator=(const CPatternTypeRef &other) { return *this = other.m_item; }
    CPatternTypeRef &operator=(CPatternItem *item);

private:
    CPatternItem *m_item;
};

extern template class CHBList<CPatternTypeRef>;

template void CHBList<CPatternTypeRef>::resize(int, const CPatternTypeRef &);
