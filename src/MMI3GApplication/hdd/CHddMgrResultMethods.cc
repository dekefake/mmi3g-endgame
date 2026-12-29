/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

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
    doSend()->post();
}

void CHddMgrResult::send()
{
    doSend()->post();
}

void CHddPartitionListResult::send()
{
    doSend()->post();
}

void CHddPartitionDetailsResult::send()
{
    doSend()->post();
}
