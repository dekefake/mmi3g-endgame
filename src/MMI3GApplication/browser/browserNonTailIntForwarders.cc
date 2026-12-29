/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CBrowserNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CBrowserNonTailWrap : public CBrowserNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_083ae08c");
};
int CBrowserNonTailWrap::forward(int b, int c, int d)
{
    return CBrowserNonTailBase::invoke(b, c, d);
}
