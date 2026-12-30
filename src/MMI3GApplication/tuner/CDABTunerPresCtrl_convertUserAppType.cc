/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDABTunerPresCtrl.h"

int CDABTunerPresCtrl::convertUserAppType(int type)
{
    if (type == 2)
        return 2;
    if (type == 3)
        return 3;
    return 1;
}

void CDABTunerPresCtrl::startListUpdates()
{
    if (!m_1672) {
        int result = isRadioUnit();
        if (result != 1)
            return;
        m_1672 = result;
        m_device->getAudioComponentList().addListener(this);
        m_device->getAudioComponentList().enableNotification();
    }
}
