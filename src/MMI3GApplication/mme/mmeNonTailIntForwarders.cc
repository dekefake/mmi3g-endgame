/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMmeNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c438");
};

class CMmeNonTailWrap : public CMmeNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_087f2b0c");
};

int CMmeNonTailWrap::forward(int b, int c, int d)
{
    return CMmeNonTailBase::invoke(b, c, d);
}
