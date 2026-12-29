/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIrcAccessorAlpha {
public:
    int value() const __asm__("FUN_092176f8");
};

int CIrcAccessorAlpha::value() const
{
    return 32767;
}
