/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CHBSqlJobBackupEvent {
public:
    CHBEvent *doSend() const __asm__("FUN_083213fc");
    void send() const __asm__("FUN_08321434");
};

void CHBSqlJobBackupEvent::send() const
{
    doSend()->post();
}
