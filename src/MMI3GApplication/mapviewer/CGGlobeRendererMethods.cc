/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGlobeRenderer {
public:
    void clear() __asm__("FUN_092e1ed8");
};

void glClear(unsigned mask) __asm__("FUN_0804c47c");

void CGGlobeRenderer::clear()
{
    glClear(16640);
}
