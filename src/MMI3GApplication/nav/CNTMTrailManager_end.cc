/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern short g_navScalar __asm__("d_09c9a676");

extern short g_navScalar __asm__("d_09c9a676");

struct CNTMTrailManager {
    short end() const __asm__("FUN_08215dec");
    char m_pad0[310];
    short m_310;
};

short CNTMTrailManager::end() const
{
    return m_310;
}
