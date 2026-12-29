/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CG3DRectangleC1ERK7CGPixelS2_=0x08d0b784 _ZN9CGDrawBoxC1Eiiii=0x08d0b664 */
typedef struct _gf_surface *gf_surface_t;
typedef void *EGLSurface;

struct CGPixel {
    CGPixel(const CGPixel &other) : m_x(other.m_x), m_y(other.m_y) {}

    int m_x;
    int m_y;
};

class CGMapArea {
public:
    int right() const __asm__("FUN_081232cc");
    int bottom() const __asm__("FUN_081233c4");

private:
    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

int CGMapArea::right() const
{
    return m_x + m_width;
}

int CGMapArea::bottom() const
{
    return m_y + m_height;
}

class CGDrawBox {
public:
    CGDrawBox(int a, int b, int c, int d);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGDrawBox::CGDrawBox(int a, int b, int c, int d) : m_0(a), m_4(b), m_8(c), m_12(d)
{
}

class CG3DRectangle {
public:
    CG3DRectangle(const CGPixel &first, const CGPixel &second);

private:
    CGPixel m_0;
    CGPixel m_8;
};

CG3DRectangle::CG3DRectangle(const CGPixel &first, const CGPixel &second) : m_0(first), m_8(second)
{
}

class CGWindowSurface {
public:
    void set(int id, gf_surface_t surface, gf_surface_t alphaSurface, int isOwned) __asm__("FUN_08d06812");

private:
    int m_id;
    gf_surface_t m_surface;
    gf_surface_t m_alphaSurface;
    EGLSurface m_eglSurface;
    int m_isOwned;
};

void CGWindowSurface::set(int id, gf_surface_t surface, gf_surface_t alphaSurface, int isOwned)
{
    m_eglSurface = 0;
    m_id = id;
    m_surface = surface;
    m_alphaSurface = alphaSurface;
    m_isOwned = isOwned;
}
