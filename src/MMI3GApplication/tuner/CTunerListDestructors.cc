/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN19STunerListItemAlphaD1Ev=0x08077774 _ZN7CHBListI19STunerListItemAlphaED1Ev=0x0912a694 _ZN18STunerListItemBetaD1Ev=0x088adbfc _ZN7CHBListI18STunerListItemBetaED1Ev=0x09168390 _ZN19STunerListItemGammaD1Ev=0x08077774 _ZN7CHBListI19STunerListItemGammaED1Ev=0x091b8100 */
#include "CHBList.h"

struct STunerListItemAlpha {
    ~STunerListItemAlpha();
    int m_data[4];
};
template CHBList<STunerListItemAlpha>::~CHBList();

struct STunerListItemBeta {
    ~STunerListItemBeta();
    int m_data[4];
};
template CHBList<STunerListItemBeta>::~CHBList();

struct STunerListItemGamma {
    ~STunerListItemGamma();
    int m_data[4];
};
template CHBList<STunerListItemGamma>::~CHBList();
