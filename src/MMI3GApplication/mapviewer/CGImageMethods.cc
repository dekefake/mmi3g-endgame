/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGImage {
public:
    CGImage *shadow() const __asm__("FUN_08d0f2ae");

private:
    int m_0[7];
    CGImage *m_shadow;
};

CGImage *CGImage::shadow() const
{
    return m_shadow;
}
