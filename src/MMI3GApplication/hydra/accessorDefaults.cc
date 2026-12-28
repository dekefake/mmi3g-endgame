/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV16CSceneryIterator=0x09a26ca0 _ZN16CSceneryIteratorD2Ev=0x093c2ddc _ZN16CSceneryIteratorD1Ev=0x093c2de8 _ZN16CSceneryIteratorD0Ev=0x093c2df4 */
#include "CAtlasImageAccessor.h"
#include "CAtlasSceneryAccessor.h"
#include "CAtlasSurfaceAccessor.h"
#include "CGdbRouteAccessor.h"
#include "CTileAccessor.h"

EAccessorType CSurfaceAccessor::getType() const
{
    return AccessorSurface;
}

const CSurfaceAccessor *CSurfaceAccessor::getSurfaceAccessor() const
{
    return 0;
}

unsigned long long CSurfaceAccessor::getIdentifier() const
{
    return 0;
}

void CSurfaceAccessor::getLevel(void *) const
{
}

void CSurfaceAccessor::getSize(SAtlasSurfaceSize &) const
{
}

int CSurfaceAccessor::getFormat() const
{
    return 255;
}

unsigned char CSurfaceAccessor::getChannelCount() const
{
    return 0;
}

void CSurfaceAccessor::getKey(void *) const
{
}

const void *CSurfaceAccessor::getData() const
{
    return 0;
}

CSceneryIterator::~CSceneryIterator()
{
}

void CSceneryIterator::destroy()
{
    delete this;
}

void CSceneryIterator::getPosition(SAtlasPosition &) const
{
}

void CSceneryIterator::getBounds(SAtlasBounds &) const
{
}

bool CSceneryIterator::nextObject(SAtlasObject &)
{
    return false;
}

unsigned CSceneryIterator::readNormals(unsigned, unsigned, float (*)[3]) const
{
    return 0;
}

unsigned CSceneryIterator::readTextures(unsigned, unsigned, float (*)[2]) const
{
    return 0;
}

unsigned CSceneryIterator::readVertices(unsigned, unsigned, float (*)[3]) const
{
    return 0;
}

unsigned CSceneryIterator::readColors(unsigned, unsigned, unsigned char (*)[4]) const
{
    return 0;
}

bool CSceneryIterator::nextPrimitive(SAtlasPrimitive &)
{
    return false;
}

bool CSceneryIterator::nextMaterial(SAtlasMaterial &)
{
    return false;
}

unsigned CSceneryIterator::readPackedVertices(unsigned, unsigned, SAtlasPackedVertex *) const
{
    return 0;
}

EAccessorType CSceneryAccessor::getType() const
{
    return AccessorScenery;
}

const CSceneryAccessor *CSceneryAccessor::getSceneryAccessor() const
{
    return this;
}

unsigned long long CSceneryAccessor::getIdentifier() const
{
    return ~0ULL;
}

unsigned CSceneryAccessor::getModelCount() const
{
    return 0;
}

void CSceneryAccessor::getModel(unsigned, SAtlasModelHeader &) const
{
}

unsigned CSceneryAccessor::getObjectCount(unsigned) const
{
    return 0;
}

void CSceneryAccessor::getObjectIndex(unsigned, unsigned)
{
}

bool CSceneryAccessor::createObjectIterator(unsigned, unsigned, int, CAtlasSceneryIterator *&) const
{
    return false;
}

unsigned CSceneryAccessor::getPlacementCount() const
{
    return 0;
}

void CSceneryAccessor::getPlacementFlags(unsigned, unsigned char &) const
{
}

bool CSceneryAccessor::createPlacementIterator(unsigned, int, CAtlasSceneryIterator *&) const
{
    return false;
}

unsigned CSceneryAccessor::getGroupCount() const
{
    return 0;
}

void CSceneryAccessor::getGroup(unsigned, SAtlasGroupHeader &) const
{
}

bool CSceneryAccessor::createGroupIterator(unsigned, int, CAtlasSceneryIterator *&) const
{
    return false;
}

EAccessorType CRouteTileAccessor::getType() const
{
    return AccessorRouteTile;
}

const CRouteTileAccessor *CRouteTileAccessor::getRouteTileAccessor() const
{
    return this;
}

int CRouteTileAccessor::findPosition(unsigned, STilePoint &, unsigned short &, unsigned short &, unsigned short &, SGdbMapPoint *) const
{
    return -1;
}

void CRouteTileAccessor::getVectorRange(int &first, int &last) const
{
    first = 0;
    last = 0x40000000;
}

EAccessorType CGRouteAccessor::getType() const
{
    return AccessorRoute;
}

const CGRouteAccessor *CGRouteAccessor::getRouteAccessor() const
{
    return this;
}

int CGRouteAccessor::getVersion() const
{
    return 0;
}

int CGRouteAccessor::getIdentifier() const
{
    return 0;
}

unsigned CGRouteAccessor::getSegmentCount() const
{
    return 0;
}

void CGRouteAccessor::getVector(int, SGPoint &position) const
{
    position.clear();
}

void CGRouteAccessor::getBounds(unsigned, unsigned, SGArea &bounds) const
{
    bounds.m_from.m_x = 0;
    bounds.m_from.m_y = 0;
    bounds.m_to.m_x = 0;
    bounds.m_to.m_y = 0;
}

void CGRouteAccessor::getStart(int &mode, SGPoint &position) const
{
    mode = 0;
    position.clear();
}

void CGRouteAccessor::getTarget(SGPoint &position) const
{
    position.clear();
}

void CGRouteAccessor::getBackwardTarget(SGPoint &position) const
{
    position.clear();
}

void CGRouteAccessor::getBackwardStart(int &limit, int &mode, SGPoint &position, char &kind, char &state) const
{
    limit = 0;
    mode = 0;
    position.clear();
    kind = 0;
    state = 0;
}

int CGRouteAccessor::findVector(int, const SGPoint &, int, int) const
{
    return -1;
}

int CGRouteAccessor::movePosition(int, int &, SGPoint &)
{
    return 0;
}

EAccessorType CImageAccessor::getType() const
{
    return AccessorImage;
}

const CImageAccessor *CImageAccessor::getImageAccessor() const
{
    return this;
}

unsigned CImageAccessor::getImageCount() const
{
    return 0;
}

void CImageAccessor::getHeader(unsigned, SAtlasImageHeader &) const
{
}

void CImageAccessor::getData(unsigned, void *) const
{
}
