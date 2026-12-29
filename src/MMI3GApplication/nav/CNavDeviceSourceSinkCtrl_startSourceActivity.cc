/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDeviceSourceSinkCtrl.h"

class CSourceActivityFunction {
public:
    int sourceNumber() __asm__("FUN_08df6888");
    int activity() __asm__("FUN_08df68a4");
    int setSourceNumber(int number) __asm__("FUN_08df68c0");
    int setActivity(int activity) __asm__("FUN_08df6918");
    void setReceiver(int receiver) __asm__("FUN_08099c64");
    int send() __asm__("FUN_08099b1a");
};

void CNavDeviceSourceSinkCtrl::startSourceActivity(int sender)
{
    CSourceActivityFunction &function = *(CSourceActivityFunction *)((char *)m_fblock + 5060);
    int source = function.sourceNumber();
    int activity = function.activity();
    function.setSourceNumber(source);
    if (function.setActivity(activity)) {
        if (sender != 32767)
            function.setReceiver(sender);
        function.send();
    }
}
