/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

int traceReceive(SData *) __asm__("FUN_0806ffa0");
void proxySend(int self, SData *msg) __asm__("FUN_08093164");

void proxySend(int self, SData *msg)
{
    msg->vf0c();
    traceReceive(msg);
}
