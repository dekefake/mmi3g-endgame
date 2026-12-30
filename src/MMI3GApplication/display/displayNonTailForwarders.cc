/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDisplayNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_085e7524");
};

class CDisplayNosibForwarder : public CDisplayNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_085e79bc");
};
void CDisplayNosibForwarder::forward(int b, int c, int d)
{
    CDisplayNosibBase::call(b, c, d);
}
