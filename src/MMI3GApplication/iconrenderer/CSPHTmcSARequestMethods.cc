/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CSPHTmcSARequest {
public:
    CHBEvent *doSend() __asm__("FUN_0905c084");
    void send() __asm__("FUN_0905c0bc");
};

void CSPHTmcSARequest::send()
{
    doSend()->post();
}
