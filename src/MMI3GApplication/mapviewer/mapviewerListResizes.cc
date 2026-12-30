/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGGdbTileAccessoraSERKS_=0x0925a66c _ZN17CGPoiTileAccessoraSERKS_=0x0925a66c _ZN19CGRouteTileAccessoraSERKS_=0x0925a66c _ZN19CGTrailTileAccessoraSERKS_=0x0925a66c _ZN7CHBListI17CGGdbTileAccessorE6resizeEiRKS0_=0x0925f370 _ZN7CHBListI17CGGdbTileAccessorE7reserveEi=0x0925f1e0 _ZN7CHBListI17CGPoiTileAccessorE6resizeEiRKS0_=0x0925fac8 _ZN7CHBListI17CGPoiTileAccessorE7reserveEi=0x0925fa00 _ZN7CHBListI19CGRouteTileAccessorE6resizeEiRKS0_=0x092605a0 _ZN7CHBListI19CGRouteTileAccessorE7reserveEi=0x09260410 _ZN7CHBListI19CGTrailTileAccessorE6resizeEiRKS0_=0x09260cf8 _ZN7CHBListI19CGTrailTileAccessorE7reserveEi=0x09260c30 */
#include "CHBList.h"

class CGGdbTileAccessor {
public:
    CGGdbTileAccessor &operator=(const CGGdbTileAccessor &other);

private:
    int m_0;
};

class CGPoiTileAccessor {
public:
    CGPoiTileAccessor &operator=(const CGPoiTileAccessor &other);

private:
    int m_0;
};

class CGRouteTileAccessor {
public:
    CGRouteTileAccessor &operator=(const CGRouteTileAccessor &other);

private:
    int m_0;
};

class CGTrailTileAccessor {
public:
    CGTrailTileAccessor &operator=(const CGTrailTileAccessor &other);

private:
    int m_0;
};

extern template class CHBList<CGGdbTileAccessor>;
extern template class CHBList<CGPoiTileAccessor>;
extern template class CHBList<CGRouteTileAccessor>;
extern template class CHBList<CGTrailTileAccessor>;

template void CHBList<CGGdbTileAccessor>::resize(int, const CGGdbTileAccessor &);
template void CHBList<CGPoiTileAccessor>::resize(int, const CGPoiTileAccessor &);
template void CHBList<CGRouteTileAccessor>::resize(int, const CGRouteTileAccessor &);
template void CHBList<CGTrailTileAccessor>::resize(int, const CGTrailTileAccessor &);
