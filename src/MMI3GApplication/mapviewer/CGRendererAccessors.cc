/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRenderer {
public:
    void vfdc(int value1, int value2) __asm__("FUN_0931b670");
    static void doVfdc(int value1, int value2) __asm__("FUN_09320fbc");
};

void CGRenderer::vfdc(int value1, int value2)
{
    doVfdc(value1, value2);
}
