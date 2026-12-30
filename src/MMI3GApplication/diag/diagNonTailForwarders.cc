/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDiagNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_086f26a4");
};

class CDiagNosibForwarder : public CDiagNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_086f2810");
};

void CDiagNosibForwarder::forward(int b, int c, int d)
{
    CDiagNosibBase::call(b, c, d);
}
