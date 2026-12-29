/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_exportThreadInfoTrace=0x0935c2fc _GLOBAL__I_exportThreadInfoTrace=0x0935c2e0 _Z41__static_initialization_and_destruction_0ii=0x0935c210 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CGMapStatisticsC1Ev=0x0935c144 _ZN15CGMapStatisticsD1Ev=0x0935b7f4 exportThreadInfoTrace=0x09d8bd20 mapStatistics=0x09d8bb40 */
#include "CGSharedStatics.h"
#include "CHBTraceInfo.h"

class CGMapStatistics {
public:
    CGMapStatistics();
    ~CGMapStatistics();

private:
    int m_data[120];
};

extern const char exportThreadInfoTraceName[] __asm__("s_09a16684");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo exportThreadInfoTrace(exportThreadInfoTraceName);
CGMapStatistics mapStatistics;
