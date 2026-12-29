/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV27CHBLogFuncNotificationCheck=0x09808a00 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN27CHBLogFuncNotificationCheckC1Ev=0x08c80d34 */
#include "CHBLogFunctions.h"

CHBLogFuncNotificationCheck::CHBLogFuncNotificationCheck()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_parameter()
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x0;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
}
