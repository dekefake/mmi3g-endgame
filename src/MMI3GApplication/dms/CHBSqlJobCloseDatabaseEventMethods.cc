/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CHBSqlJobCloseDatabaseEvent {
public:
    CHBEvent *doSend() const __asm__("FUN_08320484");
    void send() const __asm__("FUN_083204bc");
};

void CHBSqlJobCloseDatabaseEvent::send() const
{
    doSend()->post();
}
