/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent;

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

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

void CDVDTestResultNotification::send()
{
    doSend()->post();
}

void CDVDTestProgressNotification::send()
{
    doSend()->post();
}

void CDVDTestRateNotification::send()
{
    doSend()->post();
}

void CDVDTestTimeoutNotification::send()
{
    doSend()->post();
}
