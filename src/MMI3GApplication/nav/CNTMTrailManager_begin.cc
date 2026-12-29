/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CNTMTrailManager {
    short begin() const __asm__("FUN_08215dd8");
    int m_pad0[77];
    short m_308;
};

short CNTMTrailManager::begin() const
{
    return m_308;
}
