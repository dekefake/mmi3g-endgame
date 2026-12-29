/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CMediaCopyStatusEvent {
public:
    CHBEvent *doPost() __asm__("FUN_083e3e74");
    void post() __asm__("FUN_083e3eac");
};

void CMediaCopyStatusEvent::post()
{
    doPost()->post();
}
