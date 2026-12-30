/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13CG3DRectangleC1Ev=0x08d0b728 _ZN13CGGRPrimitiveC2EP12CGGRColorJobRK9SGGRColorRK13CG3DRectangle=0x092f459c _ZN9CGGRStripC1EPK10SGGRVertexjiP12CGGRColorJobRK9SGGRColor=0x092f4544 */

struct SGGRVertex;
struct SGGRColor;
class CGGRColorJob;

class CG3DRectangle
{
public:
    CG3DRectangle();
    int m_0[4];
};

class CGGRPrimitive
{
public:
    CGGRPrimitive(CGGRColorJob *job, const SGGRColor &color, const CG3DRectangle &bounds);
    int m_0[9];
};

class CGGRPolygon : public CGGRPrimitive
{
public:
    CGGRPolygon(const SGGRVertex *vertices, unsigned count, int mode, CGGRColorJob *job,
                const SGGRColor &color)
        : CGGRPrimitive(job, color, CG3DRectangle()),
          m_vertices(vertices),
          m_count(count),
          m_mode(mode),
          m_48(0)
    {
    }

    void updateBounds() __asm__("FUN_092f442c");
    const SGGRVertex *m_vertices;
    unsigned m_count;
    int m_mode;
    int m_48;
};

class CGGRStrip : public CGGRPolygon
{
public:
    CGGRStrip(const SGGRVertex *vertices, unsigned count, int mode, CGGRColorJob *job,
              const SGGRColor &color);
};

CGGRStrip::CGGRStrip(const SGGRVertex *vertices, unsigned count, int mode, CGGRColorJob *job,
                     const SGGRColor &color)
    : CGGRPolygon(vertices, count, mode, job, color)
{
    updateBounds();
}
