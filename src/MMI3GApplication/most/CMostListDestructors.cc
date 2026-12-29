/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SMostListItemAlphaD1Ev=0x0874b416 _ZN7CHBListI18SMostListItemAlphaED1Ev=0x09033ffc _ZN17SMostListItemBetaD1Ev=0x09037276 _ZN7CHBListI17SMostListItemBetaED1Ev=0x09037298 _ZN18SMostListItemGammaD1Ev=0x0874bc06 _ZN7CHBListI18SMostListItemGammaED1Ev=0x0903cfa8 _ZN18SMostListItemDeltaD1Ev=0x0874a786 _ZN7CHBListI18SMostListItemDeltaED1Ev=0x090436fc */
#include "CHBList.h"

struct SMostListItemAlpha {
    ~SMostListItemAlpha();
    int m_data[3];
};
template CHBList<SMostListItemAlpha>::~CHBList();

struct SMostListItemBeta {
    ~SMostListItemBeta();
    int m_data[2];
};
template CHBList<SMostListItemBeta>::~CHBList();

struct SMostListItemGamma {
    ~SMostListItemGamma();
    int m_data[2];
};
template CHBList<SMostListItemGamma>::~CHBList();

struct SMostListItemDelta {
    ~SMostListItemDelta();
    int m_data[2];
};
template CHBList<SMostListItemDelta>::~CHBList();
