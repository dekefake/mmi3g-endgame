/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent;

class CBrowserConnectEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c5e3c");
    void post() __asm__("FUN_083c5e74");
};

class CBrowserReadEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c5a88");
    void post() __asm__("FUN_083c5ac0");
};

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

void CBrowserReadEvent::post()
{
    doPost()->post();
}

void CBrowserConnectEvent::post()
{
    doPost()->post();
}
