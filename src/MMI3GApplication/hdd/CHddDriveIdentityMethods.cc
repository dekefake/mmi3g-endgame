/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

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
    doSend()->post();
}

void CHddDriveSettings::send()
{
    doSend()->post();
}

void CHddDriveIdentity::send()
{
    doSend()->post();
}
