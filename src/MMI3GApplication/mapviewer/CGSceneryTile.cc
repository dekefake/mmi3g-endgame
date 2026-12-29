/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGSceneryNamingHintC1Ev=0x093c5544 _ZN12CGSceneryBoxC1Ev=0x093c6244 _ZN7CHBListI15CGSceneryNormalEC1Ev=0x0936a704 _ZN7CHBListI15CGSceneryNormalED1Ev=0x0936a45c _ZN7CHBListI15CGSceneryVertexEC1Ev=0x0936a71a _ZN7CHBListI15CGSceneryVertexED1Ev=0x0936a4ac _ZN7CHBListI26CGSceneryTextureCoordinateEC1Ev=0x0936a3f8 _ZN7CHBListI26CGSceneryTextureCoordinateED1Ev=0x0936a484 _ZN17CGSceneryRangeMapC1Ev=0x0936d0e8 _ZN17CGSceneryRangeMapD1Ev=0x0936d100 _ZN17CGSceneryMaterialC1Ev=0x0936b0c0 _ZN7CHBListI13CGSceneryMeshE6resizeEiRKS0_=0x0936db64 memcmp=0x0804b44c _ZN15CGSceneryMeshesC1Ev=0x0936d118 _ZN16CGSceneryBuffersC1Ev=0x0936afe0 _ZN18CGSceneryBuildingsC1Ev=0x0936bbec _ZN16CGSceneryFiguresC1Ev=0x0936b260 _ZN15CGSceneryImagesC1Ev=0x0936b42c _ZN13CGSceneryTileC1Ev=0x0936d364 _ZN13CGSceneryTileC2Ev=0x0936d444 _ZTV13CGSceneryTile=0x09a1850c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGSceneryTile.h"

extern template class CHBList<CGSceneryNormal>;
extern template class CHBList<CGSceneryTextureCoordinate>;
extern template class CHBList<CGSceneryVertex>;
extern template class CHBList<CGSceneryMesh>;

extern "C" int memcmp(const void *first, const void *second, unsigned size);

inline int CGSceneryMaterial::compare(const CGSceneryMaterial &other) const
{
    int difference = m_pass - other.m_pass;
    if (difference)
        return difference;
    difference = memcmp(&m_texture, &other.m_texture, sizeof(m_texture));
    if (difference)
        return difference;
    difference = m_flags - other.m_flags;
    if (difference)
        return difference;
    difference = compareColors(other);
    if (difference)
        return difference;
    difference = m_mode - other.m_mode;
    if (difference)
        return difference;
    difference = m_level - other.m_level;
    if (difference)
        return difference;
    return m_landUse - other.m_landUse;
}

bool CGSceneryMaterial::operator>(const CGSceneryMaterial &other) const
{
    return compare(other) > 0;
}

int CGSceneryMaterial::isInvisible() const
{
    return ((m_ambient >> 24) & 0xff) == 0 && ((m_diffuse >> 24) & 0xff) == 0 && ((m_specular >> 24) & 0xff) == 0;
}

CGSceneryTile::CGSceneryTile() : m_radius(0), m_levels(0), m_height(0), m_visibility(0)
{
}

void CGSceneryTile::clear()
{
    m_meshes.removeAll();
    m_levels = 0;
}
