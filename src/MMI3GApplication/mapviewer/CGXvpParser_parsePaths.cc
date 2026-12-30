/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN14CGXvpBitReaderC1EPKvi=0x08d5e29c _ZN14CGXvpBitReaderD1Ev=0x08d5e2b4 _ZN7CHBListI11CGXvpVertexE7reserveEi=0x08d5d3a0 _ZN7CHBListIPvEixEi=0x0805f3e4 */
#include "CGXvpParser.h"

extern template void CHBList<CGXvpVertex>::reserve(int n);

enum CGXvpOperation { OP_END, OP_MOVE, OP_LINE, OP_QUAD, OP_CUBIC, OP_SMOOTH_QUAD, OP_SMOOTH_CUBIC };

struct CGXvpPathEntry {
    int m_style;
    unsigned short m_vertexCount;
    unsigned char m_data[2];
};

struct CGXvpFixedPoint : CGXvpPoint {
    CGXvpFixedPoint(int x, int y)
    {
        m_x = x;
        m_y = y;
    }
    ~CGXvpFixedPoint() {}
};

void CGXvpParser::parsePaths()
{
    if (!m_paths || !m_picture)
        return;
    unsigned int i, count = m_paths->m_count;
    for (i = 0; i < count; i++) {
        CGXvpPath *path = m_picture->addPath();
        CGXvpVertexList *vertices = path->vertices();
        const CGXvpPathEntry *entry = (const CGXvpPathEntry *)((const unsigned int *)m_paths + m_paths->m_offsets[i]);
        const int *data = (const int *)entry;
        int style = *data++;
        path->m_style = m_picture->m_styles[style];
        const unsigned char *bytes = entry->m_data;
        vertices->reserve(*(const unsigned short *)data);
        CGXvpBitReader reader(bytes, 0);
        int bits = reader.read(4) + 1;
        int startBits = reader.read(4) + 1;
        int x = reader.readSigned(startBits);
        int y = reader.readSigned(startBits);
        int cx = x;
        int cy = y;
        int nx, ny, fx1, fy1, fx2, fy2, fx3, fy3;
        bool isDone = false;
        for (;;) {
            unsigned int operation = reader.read(3);
            switch (operation) {
            case OP_END:
                isDone = true;
                break;
            case OP_MOVE:
                nx = x + reader.readSigned(bits);
                x = nx;
                fx1 = nx << 12;
                cx = nx;
                ny = y + reader.readSigned(bits);
                y = ny;
                fy1 = ny << 12;
                cy = ny;
                vertices->moveTo(CGXvpFixedPoint(fx1, fy1));
                break;
            case OP_LINE:
                nx = x + reader.readSigned(bits);
                x = nx;
                fx1 = nx << 12;
                cx = nx;
                ny = y + reader.readSigned(bits);
                y = ny;
                fy1 = ny << 12;
                cy = ny;
                vertices->lineTo(CGXvpFixedPoint(fx1, fy1));
                break;
            case OP_QUAD:
                nx = x + reader.readSigned(bits);
                fx1 = nx << 12;
                cx = nx;
                ny = y + reader.readSigned(bits);
                fy1 = ny << 12;
                cy = ny;
                nx += reader.readSigned(bits);
                fx2 = nx << 12;
                x = nx;
                ny += reader.readSigned(bits);
                y = ny;
                fy2 = ny << 12;
                vertices->quadTo(CGXvpFixedPoint(fx1, fy1), CGXvpFixedPoint(fx2, fy2));
                break;
            case OP_CUBIC:
                nx = x + reader.readSigned(bits);
                fx1 = nx << 12;
                ny = y + reader.readSigned(bits);
                fy1 = ny << 12;
                nx += reader.readSigned(bits);
                fx2 = nx << 12;
                cx = nx;
                ny += reader.readSigned(bits);
                fy2 = ny << 12;
                cy = ny;
                nx += reader.readSigned(bits);
                x = nx;
                fx3 = nx << 12;
                ny += reader.readSigned(bits);
                y = ny;
                fy3 = ny << 12;
                vertices->cubicTo(CGXvpFixedPoint(fx1, fy1), CGXvpFixedPoint(fx2, fy2), CGXvpFixedPoint(fx3, fy3));
                break;
            case OP_SMOOTH_QUAD:
                nx = x - cx + x;
                fx1 = nx << 12;
                cx = nx;
                ny = y - cy + y;
                fy1 = ny << 12;
                cy = ny;
                nx = x + reader.readSigned(bits);
                x = nx;
                fx2 = nx << 12;
                ny = y + reader.readSigned(bits);
                y = ny;
                fy2 = ny << 12;
                vertices->quadTo(CGXvpFixedPoint(fx1, fy1), CGXvpFixedPoint(fx2, fy2));
                break;
            case OP_SMOOTH_CUBIC:
                fx1 = (x - cx + x) << 12;
                fy1 = (y - cy + y) << 12;
                nx = x + reader.readSigned(bits);
                fx2 = nx << 12;
                cx = nx;
                ny = y + reader.readSigned(bits);
                fy2 = ny << 12;
                cy = ny;
                nx += reader.readSigned(bits);
                x = nx;
                fx3 = nx << 12;
                ny += reader.readSigned(bits);
                y = ny;
                fy3 = ny << 12;
                vertices->cubicTo(CGXvpFixedPoint(fx1, fy1), CGXvpFixedPoint(fx2, fy2), CGXvpFixedPoint(fx3, fy3));
                break;
            }
            if (isDone)
                break;
        }
    }
}
