/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHmiRouteInfoC1Ev=0x08590264 _ZN18CHmiRouteInfosDataC1Ev=0x0859027c _ZN14CHmiRouteInfosC1Ev=0x08590700 */
#include "CHBString.h"

class CHmiRouteInfo {
public:
    CHmiRouteInfo();

    int m_0;
    CHBString m_4;
};

class CHmiRouteInfosData {
public:
    CHmiRouteInfosData();

    int m_0;
};

class CHmiRouteInfos {
public:
    CHmiRouteInfos();

    int m_0;
    CHmiRouteInfosData m_4;
};

CHmiRouteInfo::CHmiRouteInfo()
{
}

CHmiRouteInfos::CHmiRouteInfos()
{
}
