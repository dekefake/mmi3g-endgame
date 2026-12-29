/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CSPHDisplayManagementSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_090c7d80");
    void send() __asm__("FUN_090c7db8");
};

void CSPHDisplayManagementSARequest::send()
{
    doSend()->post();
}
