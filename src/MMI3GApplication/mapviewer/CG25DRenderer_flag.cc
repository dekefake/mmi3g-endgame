/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CG25DRendererFlag {
    char m_pad[4740];
    int m_dirty;
    int applyFlag(unsigned mask) __asm__("FUN_0930d804");
};

int CG25DRendererFlag::applyFlag(unsigned mask)
{
    int enabled = (mask >> 2) & 1;
    if (enabled)
        m_dirty = 1;
    return enabled;
}
