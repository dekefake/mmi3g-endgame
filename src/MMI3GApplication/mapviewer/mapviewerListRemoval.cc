/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CGMapRestrictionInfoaSERKS_=0x08d66d00 _ZN7CHBListI20CGMapRestrictionInfoE6removeEii=0x08115918 _ZN20CGMapRouteVisibilityaSERKS_=0x08d66a12 _ZN7CHBListI20CGMapRouteVisibilityE6removeEii=0x08115990 _ZN18SMapviewerElement6aSERKS_=0x0811a730 _ZN7CHBListI18SMapviewerElement6E6removeEii=0x0811a76c _ZN18SMapviewerElement9aSERKS_=0x08cf786c _ZN7CHBListI18SMapviewerElement9E6removeEii=0x08cf7938 _ZN19SMapviewerElement10aSERKS_=0x08cf8730 _ZN7CHBListI19SMapviewerElement10E6removeEii=0x08cf8804 _ZN19SMapviewerElement14aSERKS_=0x08d149fc _ZN7CHBListI19SMapviewerElement14E6removeEii=0x08d1688c _ZN19SMapviewerElement15aSERKS_=0x08d1a71c _ZN7CHBListI19SMapviewerElement15E6removeEii=0x08d1a77c _ZN11CGSegmentIdaSERKS_=0x081b03bc _ZN7CHBListI11CGSegmentIdE6removeEii=0x08d38cd0 _ZN19SMapviewerElement20aSERKS_=0x092e9038 _ZN7CHBListI19SMapviewerElement20E6removeEii=0x092e9060 _ZN19SMapviewerElement25aSERKS_=0x0934e3ac _ZN7CHBListI19SMapviewerElement25E6removeEii=0x0934e3dc _ZN19SMapviewerElement26aSERKS_=0x0934f000 _ZN7CHBListI19SMapviewerElement26E6removeEii=0x0934f030 _ZN19SMapviewerElement27aSERKS_=0x09350ff8 _ZN7CHBListI19SMapviewerElement27E6removeEii=0x09351040 _ZN21CGSceneryLoadedImagesaSERKS_=0x093684e8 _ZN7CHBListI21CGSceneryLoadedImagesE6removeEii=0x09368518 _ZN21CGSceneryQueuedImagesaSERKS_=0x0936875c _ZN7CHBListI21CGSceneryQueuedImagesE6removeEii=0x09368804 _ZN19SMapviewerElement29aSERKS_=0x09368ef4 _ZN7CHBListI19SMapviewerElement29E6removeEii=0x09368f24 */
#include "CHBList.h"

struct CGMapRestrictionInfo {
    CGMapRestrictionInfo &operator=(const CGMapRestrictionInfo &other);

    int m_data[5];
};

template void CHBList<CGMapRestrictionInfo>::remove(int first, int last);

struct CGMapRouteVisibility {
    CGMapRouteVisibility &operator=(const CGMapRouteVisibility &other);

    int m_data[3];
};

template void CHBList<CGMapRouteVisibility>::remove(int first, int last);

struct SMapviewerElement6 {
    SMapviewerElement6 &operator=(const SMapviewerElement6 &other);

    int m_data[11];
};

template void CHBList<SMapviewerElement6>::remove(int first, int last);

struct SMapviewerElement9 {
    SMapviewerElement9 &operator=(const SMapviewerElement9 &other);

    int m_data[3];
};

template void CHBList<SMapviewerElement9>::remove(int first, int last);

struct SMapviewerElement10 {
    SMapviewerElement10 &operator=(const SMapviewerElement10 &other);

    int m_data[5];
};

template void CHBList<SMapviewerElement10>::remove(int first, int last);

struct SMapviewerElement14 {
    SMapviewerElement14 &operator=(const SMapviewerElement14 &other);

    int m_data[6];
};

template void CHBList<SMapviewerElement14>::remove(int first, int last);

struct SMapviewerElement15 {
    SMapviewerElement15 &operator=(const SMapviewerElement15 &other);

    int m_data[14];
};

template void CHBList<SMapviewerElement15>::remove(int first, int last);

struct CGSegmentId {
    CGSegmentId &operator=(const CGSegmentId &other);

    int m_data[5];
};

template void CHBList<CGSegmentId>::remove(int first, int last);

struct SMapviewerElement20 {
    SMapviewerElement20 &operator=(const SMapviewerElement20 &other);

    int m_data[7];
};

template void CHBList<SMapviewerElement20>::remove(int first, int last);

struct SMapviewerElement25 {
    SMapviewerElement25 &operator=(const SMapviewerElement25 &other);

    int m_data[7];
};

template void CHBList<SMapviewerElement25>::remove(int first, int last);

struct SMapviewerElement26 {
    SMapviewerElement26 &operator=(const SMapviewerElement26 &other);

    int m_data[3];
};

template void CHBList<SMapviewerElement26>::remove(int first, int last);

struct SMapviewerElement27 {
    SMapviewerElement27 &operator=(const SMapviewerElement27 &other);

    int m_data[10];
};

template void CHBList<SMapviewerElement27>::remove(int first, int last);

struct CGSceneryLoadedImages {
    CGSceneryLoadedImages &operator=(const CGSceneryLoadedImages &other);

    int m_data[15];
};

template void CHBList<CGSceneryLoadedImages>::remove(int first, int last);

struct CGSceneryQueuedImages {
    CGSceneryQueuedImages &operator=(const CGSceneryQueuedImages &other);

    int m_data[13];
};

template void CHBList<CGSceneryQueuedImages>::remove(int first, int last);

struct SMapviewerElement29 {
    SMapviewerElement29 &operator=(const SMapviewerElement29 &other);

    int m_data[5];
};

template void CHBList<SMapviewerElement29>::remove(int first, int last);
