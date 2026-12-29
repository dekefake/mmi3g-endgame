/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent;

class CBrowserReadyEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083a24c8");
    void post() __asm__("FUN_083a2500");
};

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

void CBrowserReadyEvent::post()
{
    doPost()->post();
}
