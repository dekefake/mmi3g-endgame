/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapRectBaseC2Ev=0x08d36008 _ZN21CGMapAxisParallelRect9normalizeEv=0x08d37244 _ZN21CGMapAxisParallelRectC1ERK10SMapBounds=0x08d37288 _ZTV21CGMapAxisParallelRect=0x09833974 */
#pragma interface

class CGMapRectBase {
public:
    CGMapRectBase();
    virtual ~CGMapRectBase();
};

struct CGMapRectPoint {
    CGMapRectPoint(const CGMapRectPoint &point) : m_x(point.m_x), m_y(point.m_y) {}

    int m_x;
    int m_y;
};

struct CGMapRectSize {
    CGMapRectSize(const CGMapRectSize &size) : m_width(size.m_width), m_height(size.m_height) {}

    int m_width;
    int m_height;
};

struct SMapBounds {
    CGMapRectPoint m_origin;
    CGMapRectSize m_size;
};

class CGMapAxisParallelRect : public CGMapRectBase {
public:
    CGMapAxisParallelRect(const SMapBounds &bounds);
    virtual ~CGMapAxisParallelRect();
    CGMapAxisParallelRect &normalize();

private:
    CGMapRectPoint m_origin;
    CGMapRectSize m_size;
};

CGMapAxisParallelRect::CGMapAxisParallelRect(const SMapBounds &bounds)
    : m_origin(bounds.m_origin), m_size(bounds.m_size)
{
    normalize();
}
