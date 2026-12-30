/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN14CGMapRouteCardC1Ev=0x08d65c98 _Znaj=0x0807e760 _ZN14CGMapRouteCardC1ERKS_=0x08d65cd0 _Z10hbListCopyI14CGMapRouteCardEvPT_PKS1_i=0x081124e8 _ZN7CHBListI14CGMapRouteCardEC1ERKS1_=0x08112630 _ZN11SMostItem29C1Ev=0x081c40d8 _ZN11SMostItem29C1ERKS_=0x081c4d34 _Z10hbListCopyI11SMostItem29EvPT_PKS1_i=0x081c440c _ZN7CHBListI11SMostItem29EC1ERKS1_=0x081c4d50 _ZN20CHmiRouteDestinationC1Ev=0x0833f6c0 _ZN20CHmiRouteDestinationC1ERKS_=0x0833f684 _Z10hbListCopyI20CHmiRouteDestinationEvPT_PKS1_i=0x0813cf24 _ZN7CHBListI20CHmiRouteDestinationEC1ERKS1_=0x0833ee00 */
#include "CHBList.h"

struct CGMapRouteCard {
    CGMapRouteCard();
    CGMapRouteCard(const CGMapRouteCard &other);
    ~CGMapRouteCard();

    int m_data[17];
};

template CHBList<CGMapRouteCard>::CHBList(const CHBList &other);

struct SMostItem29 {
    SMostItem29();
    SMostItem29(const SMostItem29 &other);
    ~SMostItem29();

    int m_data[6];
};

template CHBList<SMostItem29>::CHBList(const CHBList &other);

struct CHmiRouteDestination {
    CHmiRouteDestination();
    CHmiRouteDestination(const CHmiRouteDestination &other);
    ~CHmiRouteDestination();

    int m_data[29];
};

template CHBList<CHmiRouteDestination>::CHBList(const CHBList &other);
