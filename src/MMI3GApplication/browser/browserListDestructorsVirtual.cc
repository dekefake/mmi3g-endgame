/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN16SBrowserElement1D1Ev=0x0881fd6c _ZN7CHBListI16SBrowserElement1ED1Ev=0x088213b4 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBrowserElement1 {
    virtual ~SBrowserElement1();
    char m_data[76];
};
template CHBList<SBrowserElement1>::~CHBList();
