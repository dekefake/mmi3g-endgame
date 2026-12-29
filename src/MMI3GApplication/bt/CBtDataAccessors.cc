/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBtAccessorAlpha {
public:
    int value() const __asm__("FUN_08fd15f4");
};

int CBtAccessorAlpha::value() const
{
    return 10000;
}
