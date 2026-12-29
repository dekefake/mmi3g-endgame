/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerAccessorAlpha {
public:
    int value() const __asm__("FUN_09206f84");
};

int CTunerAccessorAlpha::value() const
{
    return 201;
}
