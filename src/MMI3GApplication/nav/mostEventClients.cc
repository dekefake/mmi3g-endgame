/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CTMCTunerDevLogDevCtrlD1Ev=0x081b0e60 _ZN22CTMCTunerDevLogDevCtrlD0Ev=0x081b0e28 _ZTV22CTMCTunerDevLogDevCtrl=0x0940927c _ZN15CGNavDevMonitorD1Ev=0x08da1810 _ZN15CGNavDevMonitorD0Ev=0x08da17e4 _ZTV15CGNavDevMonitor=0x0984cb8c _ZN24CDeadReckoningStatisticsD1Ev=0x093747fc _ZN24CDeadReckoningStatisticsD0Ev=0x093747d0 _ZN24CDeadReckoningStatisticsD2Ev=0x0937481c _ZTV24CDeadReckoningStatistics=0x09a1a710 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN20CTMCTunerEventBrokerD1Ev=0x081b1584 */
#include "mostEventClients.h"

CTMCTunerDevLogDevCtrl::~CTMCTunerDevLogDevCtrl()
{
}

CGNavDevMonitor::~CGNavDevMonitor()
{
}

CDeadReckoningStatistics::~CDeadReckoningStatistics()
{
}
