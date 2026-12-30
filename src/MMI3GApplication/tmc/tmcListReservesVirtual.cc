/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _ZN13STmcListItem1C1Ev=0x080f8fd4 _Z10hbListCopyI13STmcListItem1EvPT_PKS1_i=0x08d62e58 _ZN7CHBListI13STmcListItem1E7reserveEi=0x08d62eb8 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STmcListItem1 {
    STmcListItem1();
    virtual ~STmcListItem1();
    int m[2];
};
template <> void hbListCopy<STmcListItem1>(STmcListItem1 *dst, const STmcListItem1 *src, int n);
template void CHBList<STmcListItem1>::reserve(int n);
