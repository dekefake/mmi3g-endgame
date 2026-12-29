/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGTmcPoint {
    CGTmcPoint &operator-=(const CGTmcPoint &other) __asm__("FUN_092d52e0");
    CGTmcPoint &operator+=(const CGTmcPoint &other) __asm__("FUN_092d5300");

    int m_x;
    int m_y;
};

CGTmcPoint &CGTmcPoint::operator-=(const CGTmcPoint &other)
{
    m_x -= other.m_x;
    m_y -= other.m_y;
    return *this;
}

CGTmcPoint &CGTmcPoint::operator+=(const CGTmcPoint &other)
{
    m_x += other.m_x;
    m_y += other.m_y;
    return *this;
}
