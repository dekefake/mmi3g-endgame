/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CEngineeringAccessPresCtrlTmc.h"

void CEngineeringAccessPresCtrlTmc::registerNotifications()
{
    CSPHTmcProxy *tmcProxy = mSPHTmcProxyPtr;
    if (mSPHTmcProxyPtr) {
        tmcProxy->requestNotification(-1073741823, this);
        mSPHTmcProxyPtr->requestNotification(-1073741824, this);
        mSPHTmcProxyPtr->requestNotification(-1073741819, this);
    }
    CSGTmcCmdCtrlProxy *tmcCmdCtrlProxy = mSGTmcCmdCtrlProxyPtr;
    if (mSGTmcCmdCtrlProxyPtr)
        tmcCmdCtrlProxy->requestNotification(-1073741817, this);
    CSNCTMCTunerProxy *tunerProxy = mSNCTMCTunerProxyPtr;
    if (mSNCTMCTunerProxyPtr)
        tunerProxy->requestNotification(-1073741822, this);
}
