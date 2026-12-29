/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRGraphicsDevice {
public:
    int vf128(int value) const __asm__("FUN_09336770");
};

int CGGRGraphicsDevice::vf128(int value) const
{
    return value;
}
