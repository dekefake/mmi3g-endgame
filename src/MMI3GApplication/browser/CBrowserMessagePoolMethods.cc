/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent;

class CBrowserMessagePool {
public:
    void clear() __asm__("FUN_083c4100");
};

class CBrowserResolveEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083c461c");
    void post() __asm__("FUN_083c4654");
};

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

void CBrowserMessagePool::clear()
{
}

void CBrowserResolveEvent::post()
{
    doPost()->post();
}
