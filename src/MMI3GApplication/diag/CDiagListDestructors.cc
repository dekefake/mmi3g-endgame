/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SDiagListItemAlphaD1Ev=0x093a5f7c _ZN7CHBListI18SDiagListItemAlphaED1Ev=0x093a5fc0 */
#include "CHBList.h"

struct SDiagListItemAlpha {
    ~SDiagListItemAlpha();
    int m_data[2];
};
template CHBList<SDiagListItemAlpha>::~CHBList();
