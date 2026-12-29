/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z13moveRectangleR12CGScreenAreaRK13CGScreenPoint=0x0931fcec _ZN13CGScreenPointpLERKS_=0x092d5300 */
class CGScreenPoint {
public:
    CGScreenPoint &operator+=(const CGScreenPoint &offset);

private:
    int m_x;
    int m_y;
};

struct CGScreenArea {
    CGScreenPoint m_from;
    CGScreenPoint m_to;
};

void moveRectangle(CGScreenArea &area, const CGScreenPoint &offset)
{
    area.m_from += offset;
    area.m_to += offset;
}
