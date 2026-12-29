/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMmeNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c438");
};

class CMmeNonTailWrap : public CMmeNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_087f2b0c");
};

class CMmeNonTailBase_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CMmeNonTailWrap_2 : public CMmeNonTailBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_087f2b24");
};
int CMmeNonTailWrap::forward(int b, int c, int d)
{
    return CMmeNonTailBase::invoke(b, c, d);
}

int CMmeNonTailWrap_2::forward(int b, int c, int d)
{
    return CMmeNonTailBase_2::invoke(b, c, d);
}
