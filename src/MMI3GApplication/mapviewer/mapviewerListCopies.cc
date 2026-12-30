/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN20CGMapSelectedSegmentC1Ev=0x08d316c8 _Znaj=0x0807e760 _ZN20CGMapSelectedSegmentC1ERKS_=0x08123d00 _Z10hbListCopyI20CGMapSelectedSegmentEvPT_PKS1_i=0x08123d84 _ZN7CHBListI20CGMapSelectedSegmentEC1ERKS1_=0x08123e00 */
#include "CHBList.h"

struct CGMapSelectedSegment {
    CGMapSelectedSegment();
    CGMapSelectedSegment(const CGMapSelectedSegment &other);
    ~CGMapSelectedSegment();

    int m_data[10];
};

template CHBList<CGMapSelectedSegment>::CHBList(const CHBList &other);
