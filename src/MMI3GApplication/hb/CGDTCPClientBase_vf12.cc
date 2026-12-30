/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CGDTCPClientBaseBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08070064");
};

class CGDTCPClientBase : public CGDTCPClientBaseBase {
public:
    void vf12(int b, int c, int d) __asm__("FUN_0844fb64");
    void vf13(int b, int c, int d) __asm__("FUN_0844fb7c");
    void vf14(int b, int c, int d) __asm__("FUN_0844fb94");
    void vf15(int b, int c, int d) __asm__("FUN_0844fbac");
};

void CGDTCPClientBase::vf12(int b, int c, int d)
{
    CGDTCPClientBaseBase::call(b, c, d);
}

void CGDTCPClientBase::vf13(int b, int c, int d)
{
    CGDTCPClientBaseBase::call(b, c, d);
}

void CGDTCPClientBase::vf14(int b, int c, int d)
{
    CGDTCPClientBaseBase::call(b, c, d);
}

void CGDTCPClientBase::vf15(int b, int c, int d)
{
    CGDTCPClientBaseBase::call(b, c, d);
}
