/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CFufNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CFufNonTailWrap : public CFufNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e66e20");
};

int CFufNonTailWrap::forward(int b, int c, int d)
{
    return CFufNonTailBase::invoke(b, c, d);
}
