/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLaneKind {
    void clear() __asm__("FUN_08286840");
    short m_0;
};

void SLaneKind::clear()
{
    m_0 = 0;
}
