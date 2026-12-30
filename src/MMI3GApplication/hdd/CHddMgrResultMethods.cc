/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CHddMgrResult {
public:
    CHBEvent *doSend() __asm__("FUN_0853487c");
    void send() __asm__("FUN_085348b4");
};

class CHddPartitionDetailsResult {
public:
    CHBEvent *doSend() __asm__("FUN_08535af4");
    void send() __asm__("FUN_08535b2c");
};

class CHddPartitionListResult {
public:
    CHBEvent *doSend() __asm__("FUN_0853580c");
    void send() __asm__("FUN_08535844");
};

class CHddStrategyResult {
public:
    CHBEvent *doSend() __asm__("FUN_085344e8");
    void send() __asm__("FUN_08534520");
};

void CHddStrategyResult::send()
{
    doSend()->send();
}

void CHddMgrResult::send()
{
    doSend()->send();
}

void CHddPartitionListResult::send()
{
    doSend()->send();
}

void CHddPartitionDetailsResult::send()
{
    doSend()->send();
}
