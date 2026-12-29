/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CScreenPoint {
    CScreenPoint &operator-=(const CScreenPoint &offset) __asm__("FUN_08d563fc");

    int m_x;
    int m_y;
};

CScreenPoint &CScreenPoint::operator-=(const CScreenPoint &offset)
{
    m_x -= offset.m_x;
    m_y -= offset.m_y;
    return *this;
}
