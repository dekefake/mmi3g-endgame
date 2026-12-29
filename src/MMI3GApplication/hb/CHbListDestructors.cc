/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN16SHbListItemAlphaD1Ev=0x09038b6a _ZN7CHBListI16SHbListItemAlphaED1Ev=0x09038b78 _ZN15SHbListItemBetaD1Ev=0x090468ba _ZN7CHBListI15SHbListItemBetaED1Ev=0x0904699c _ZN16SHbListItemGammaD1Ev=0x09046896 _ZN7CHBListI16SHbListItemGammaED1Ev=0x090469f4 _ZN16SHbListItemDeltaD1Ev=0x0904aed6 _ZN7CHBListI16SHbListItemDeltaED1Ev=0x0904aee4 _ZN18SHbListItemEpsilonD1Ev=0x09363636 _ZN7CHBListI18SHbListItemEpsilonED1Ev=0x0936c3dc _ZN15SHbListItemZetaD1Ev=0x093a7a48 _ZN7CHBListI15SHbListItemZetaED1Ev=0x093a7a60 _ZN14SHbListItemEtaD1Ev=0x093b4134 _ZN7CHBListI14SHbListItemEtaED1Ev=0x093b4144 */
#include "CHBList.h"

struct SHbListItemAlpha {
    ~SHbListItemAlpha();
    int m_data[2];
};
template CHBList<SHbListItemAlpha>::~CHBList();

struct SHbListItemBeta {
    ~SHbListItemBeta();
    int m_data[2];
};
template CHBList<SHbListItemBeta>::~CHBList();

struct SHbListItemGamma {
    ~SHbListItemGamma();
    int m_data[2];
};
template CHBList<SHbListItemGamma>::~CHBList();

struct SHbListItemDelta {
    ~SHbListItemDelta();
    int m_data[2];
};
template CHBList<SHbListItemDelta>::~CHBList();

struct SHbListItemEpsilon {
    ~SHbListItemEpsilon();
    int m_data[3];
};
template CHBList<SHbListItemEpsilon>::~CHBList();

struct SHbListItemZeta {
    ~SHbListItemZeta();
    int m_data[6];
};
template CHBList<SHbListItemZeta>::~CHBList();

struct SHbListItemEta {
    ~SHbListItemEta();
    int m_data[2];
};
template CHBList<SHbListItemEta>::~CHBList();
