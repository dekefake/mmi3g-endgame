/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRLineContainer.h"

void CGGRLineContainerVBO::drawTriangles(int index)
{
    glDrawArrays(5, m_firstTriangle[index], m_triangleCount[index]);
}
