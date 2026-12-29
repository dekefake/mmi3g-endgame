/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMoipNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_081832cc");
};

class CMoipNosibForwarder : public CMoipNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0818420c");
};
void CMoipNosibForwarder::forward(int b, int c, int d)
{
    CMoipNosibBase::call(b, c, d);
}
