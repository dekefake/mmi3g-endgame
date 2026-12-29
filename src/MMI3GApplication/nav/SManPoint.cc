/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SManPoint {
    int count() __asm__("FUN_0829438c");
    int m_pad0[4];
    int m_count;
};

int SManPoint::count()
{
    return m_count;
}
