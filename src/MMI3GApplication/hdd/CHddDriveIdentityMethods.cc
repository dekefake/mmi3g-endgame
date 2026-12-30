/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CHddDriveIdentity {
public:
    CHBEvent *doSend() __asm__("FUN_08536d48");
    void send() __asm__("FUN_08536d80");
};

class CHddDriveSettings {
public:
    CHBEvent *doSend() __asm__("FUN_08536a90");
    void send() __asm__("FUN_08536ac8");
};

class CHddDriveState {
public:
    CHBEvent *doSend() __asm__("FUN_085367cc");
    void send() __asm__("FUN_08536804");
};

void CHddDriveState::send()
{
    doSend()->send();
}

void CHddDriveSettings::send()
{
    doSend()->send();
}

void CHddDriveIdentity::send()
{
    doSend()->send();
}
