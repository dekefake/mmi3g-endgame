/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipAccessorAlpha {
public:
    int value() const __asm__("FUN_08181730");
};

int CMoipAccessorAlpha::value() const
{
    return 255;
}
