/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
#include "CGInterleavedSoarTerrain.h"

struct SSoarVertex {
    int m_data[8];
};

struct SSoarTriangle {
    SSoarVertex m_vertices[2];
};

void setVertexHeight(CGInterleavedSoarTerrain *terrain, CGMeshIndexCache &heights,
    const SSoarVertex &vertex) __asm__("FUN_0935411c");
void refineTriangle(CGInterleavedSoarTerrain *terrain, CGMeshIndexCache &heights, const SSoarTriangle &triangle,
    unsigned short depth, unsigned char level) __asm__("FUN_09354310");

void CGInterleavedSoarTerrain::refineAll(CGMeshIndexCache &heights, int isRefined, const CGSoarTriangle &bottom,
    const CGSoarTriangle &right, const CGSoarTriangle &top, const CGSoarTriangle &left, int depth,
        unsigned char level)
{
    const SSoarTriangle &first = (const SSoarTriangle &)bottom;
    const SSoarTriangle &third = (const SSoarTriangle &)top;
    setVertexHeight(this, heights, first.m_vertices[0]);
    refineTriangle(this, heights, first, depth * 2, level);
    setVertexHeight(this, heights, first.m_vertices[1]);
    refineTriangle(this, heights, (const SSoarTriangle &)right, depth * 2, level);
    setVertexHeight(this, heights, third.m_vertices[0]);
    refineTriangle(this, heights, third, depth * 2, level);
    setVertexHeight(this, heights, third.m_vertices[1]);
    refineTriangle(this, heights, (const SSoarTriangle &)left, depth * 2, level);
}
