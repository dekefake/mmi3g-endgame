/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CBtNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0897a554");
};

class CBtNonTailWrap : public CBtNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0897a61c");
};
int CBtNonTailWrap::forward(int b, int c, int d)
{
    return CBtNonTailBase::invoke(b, c, d);
}
