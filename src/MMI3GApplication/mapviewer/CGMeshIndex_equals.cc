/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGRegularMesh.h"

int CGMeshIndex::operator==(const CGMeshIndex &other) const
{
    return m_level == other.m_level && m_x == other.m_x && m_y == other.m_y;
}
