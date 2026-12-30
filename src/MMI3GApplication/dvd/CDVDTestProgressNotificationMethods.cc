/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CDVDTestProgressNotification {
public:
    CHBEvent *doSend() __asm__("FUN_085e2444");
    void send() __asm__("FUN_085e247c");
};

class CDVDTestRateNotification {
public:
    CHBEvent *doSend() __asm__("FUN_085e2520");
    void send() __asm__("FUN_085e2558");
};

class CDVDTestResultNotification {
public:
    CHBEvent *doSend() __asm__("FUN_085e207c");
    void send() __asm__("FUN_085e20b4");
};

class CDVDTestTimeoutNotification {
public:
    CHBEvent *doSend() __asm__("FUN_085e2b28");
    void send() __asm__("FUN_085e2b60");
};

void CDVDTestResultNotification::send()
{
    doSend()->send();
}

void CDVDTestProgressNotification::send()
{
    doSend()->send();
}

void CDVDTestRateNotification::send()
{
    doSend()->send();
}

void CDVDTestTimeoutNotification::send()
{
    doSend()->send();
}
