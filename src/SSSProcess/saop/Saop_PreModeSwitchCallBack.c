/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

void Saop_PreModeSwitchCallBack(struct SaopSvcComp *comp, const char *mode)
{
    int err;

    if (comp == 0 || mode == 0)
        return;
    err = SaopCore_PrepareModeSwitch(comp->core, mode, comp->channel);
    if (err != 0) {
        if (err == 6)
            return;
        if (err == 5)
            CDispatcher_SendInfo2Router(comp->cdispatcher,
                "Saop_PreModeSwitchCallBack(): SAOP is unable to find any configuration data. Closing audio devices; "
                "stop audio processing.");
        else
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_PreModeSwitchCallBack(): saopCoreManagerPrepareModeSwitch() failed. Please check the "
                "configuration data. Modeswitch will be ignored.");
    }
}
