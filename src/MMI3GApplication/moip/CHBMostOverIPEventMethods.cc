/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMoipProxyDeviceEntry;
class CMoipProxyLogDeviceEntry;

class CHBMostOverIPEvent {
public:
    CHBEvent *doSend() const __asm__("FUN_0818679c");
    void send() const __asm__("FUN_081867d4");
};

class CMoipProxyDeviceMap {
public:
    CMoipProxyDeviceEntry &doAt(int i) __asm__("FUN_08183a50");
    CMoipProxyDeviceEntry &at(int i) __asm__("FUN_08183a88");
};

class CMoipProxyLogDeviceMap {
public:
    CMoipProxyLogDeviceEntry &doAt(int i) __asm__("FUN_08183b50");
    CMoipProxyLogDeviceEntry &at(int i) __asm__("FUN_08183b88");
};

CMoipProxyDeviceEntry &CMoipProxyDeviceMap::at(int i)
{
    return doAt(i);
}

CMoipProxyLogDeviceEntry &CMoipProxyLogDeviceMap::at(int i)
{
    return doAt(i);
}

void CHBMostOverIPEvent::send() const
{
    doSend()->send();
}
