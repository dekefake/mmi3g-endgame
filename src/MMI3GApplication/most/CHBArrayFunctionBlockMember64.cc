/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBArrayFunctionBlockMember64Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808ef7c");
};

class CHBArrayFunctionBlockMember64 : public CHBArrayFunctionBlockMember64Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808efb4");
};

int CHBArrayFunctionBlockMember64::forward(int b, int c, int d)
{
    return CHBArrayFunctionBlockMember64Base::forward(b, c, d);
}
