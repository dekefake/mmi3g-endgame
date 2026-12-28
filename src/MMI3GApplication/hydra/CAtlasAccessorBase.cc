/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV18CAtlasAccessorBase=0x099f1984 _ZN18CAtlasAccessorBaseD2Ev=0x09246f88 _ZN18CAtlasAccessorBaseD1Ev=0x09246f98 _ZN18CAtlasAccessorBaseD0Ev=0x09246fa8 */
#include "CAtlasFields.h"

CAtlasAccessorBase::~CAtlasAccessorBase()
{
    m_4 = 0;
}

void CAtlasAccessorBase::destroy()
{
    delete this;
}

int CAtlasAccessorBase::isOutdated() const
{
    return 0;
}

EAccessorType CAtlasAccessorBase::getType() const
{
    return AccessorNone;
}

const CTileAccessor *CAtlasAccessorBase::getTileAccessor() const
{
    return 0;
}

const CRouteTileAccessor *CAtlasAccessorBase::getRouteTileAccessor() const
{
    return 0;
}

const CGRouteAccessor *CAtlasAccessorBase::getRouteAccessor() const
{
    return 0;
}

const CAtlasAccessorBase *CAtlasAccessorBase::getTerrainAccessor() const
{
    return 0;
}

const CSoarTerrainAccessor *CAtlasAccessorBase::getSoarTerrainAccessor() const
{
    return 0;
}

const CAtlasSoarTerrainAccessor *CAtlasAccessorBase::getAtlasSoarTerrainAccessor() const
{
    return 0;
}

const CSceneryAccessor *CAtlasAccessorBase::getSceneryAccessor() const
{
    return 0;
}

const CImageAccessor *CAtlasAccessorBase::getImageAccessor() const
{
    return 0;
}

const CSurfaceAccessor *CAtlasAccessorBase::getSurfaceAccessor() const
{
    return 0;
}
