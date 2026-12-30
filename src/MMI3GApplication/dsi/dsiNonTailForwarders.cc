/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDsiNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_086fd8d8");
};

class CDsiNosibForwarder : public CDsiNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_086fd9f8");
};

void CDsiNosibForwarder::forward(int b, int c, int d)
{
    CDsiNosibBase::call(b, c, d);
}
