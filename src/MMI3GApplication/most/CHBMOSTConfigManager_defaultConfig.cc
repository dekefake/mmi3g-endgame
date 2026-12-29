/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms:  */
#include "CHBMOSTConfigManager.h"

CHBLogFuncConfig *CHBMOSTConfigManager::defaultConfig()
{
    return config(mostConfiguration()->notificationTimeout(), mostConfiguration()->maxNotifications(),
        mostConfiguration()->timeout(), mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
        mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
        mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
        mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
        mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
        mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries());
}
