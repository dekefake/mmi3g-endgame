/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGMapDetailLevelEntry {
    float m_scale;
    int m_level;
    CGMapDetailLevelEntry &operator=(const CGMapDetailLevelEntry &other) __asm__("FUN_09274374");
};

CGMapDetailLevelEntry &CGMapDetailLevelEntry::operator=(const CGMapDetailLevelEntry &other)
{
    if (this != &other) {
        m_scale = other.m_scale;
        m_level = other.m_level;
    }
    return *this;
}
