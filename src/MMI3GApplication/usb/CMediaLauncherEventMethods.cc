/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CMediaLauncherInfo;

class CMediaLauncherEvent {
public:
    CHBEvent *doSend() __asm__("FUN_089c4058");
    void send() __asm__("FUN_089c4090");
    void append(const CMediaLauncherInfo &info) __asm__("FUN_089c47d4");
    void add(const CMediaLauncherInfo &info) __asm__("FUN_089c47f0");
};

void CMediaLauncherEvent::send()
{
    doSend()->send();
}

void CMediaLauncherEvent::add(const CMediaLauncherInfo &info)
{
    append(info);
}
