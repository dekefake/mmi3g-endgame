/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CNavcoreNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e87c38");
};

class CNavcoreNonTailWrap : public CNavcoreNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e88dc8");
};

class CNavcoreNonTailBase_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e87ccc");
};

class CNavcoreNonTailWrap_2 : public CNavcoreNonTailBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e88de0");
};
int CNavcoreNonTailWrap::forward(int b, int c, int d)
{
    return CNavcoreNonTailBase::invoke(b, c, d);
}

int CNavcoreNonTailWrap_2::forward(int b, int c, int d)
{
    return CNavcoreNonTailBase_2::invoke(b, c, d);
}
