/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CPExternalMediaPlayerMember156Base {
public:
    void forward(int b, int c, int d) __asm__("FUN_085d58f8");
    void forward_2(int b, int c, int d) __asm__("FUN_085d70a0");
};

class CPExternalMediaPlayerMember156 : public CPExternalMediaPlayerMember156Base {
public:
    void forward(int b, int c, int d) __asm__("FUN_085d70a0");
    void forward_2(int b, int c, int d) __asm__("FUN_085d70b8");
};

void CPExternalMediaPlayerMember156::forward(int b, int c, int d)
{
    CPExternalMediaPlayerMember156Base::forward(b, c, d);
}

void CPExternalMediaPlayerMember156::forward_2(int b, int c, int d)
{
    CPExternalMediaPlayerMember156Base::forward_2(b, c, d);
}
