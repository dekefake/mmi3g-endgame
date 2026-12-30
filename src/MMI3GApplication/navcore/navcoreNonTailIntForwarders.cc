/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CNavcoreNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e87c38");
};

class CNavcoreNonTailWrap : public CNavcoreNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e88dc8");
};

int CNavcoreNonTailWrap::forward(int b, int c, int d)
{
    return CNavcoreNonTailBase::invoke(b, c, d);
}
