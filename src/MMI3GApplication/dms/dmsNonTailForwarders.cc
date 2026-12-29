/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDmsNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08309c1c");
};

class CDmsNosibForwarder : public CDmsNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0830c478");
};
void CDmsNosibForwarder::forward(int b, int c, int d)
{
    CDmsNosibBase::call(b, c, d);
}
