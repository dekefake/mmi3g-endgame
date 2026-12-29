/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGMostTrailSotCom;
class CMostTrailSotComData;
class CTrailTile;

class CAtlasLevelSlot {
public:
    void clear() __asm__("FUN_08cc4954");

    int m_0;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
    void removeListener(CGMostTrailSotCom *listener) __asm__("FUN_08c6e32c");
};

class CGMostTrailSotCom {
public:
    void detach() __asm__("FUN_08ca4be0");

    int m_0[9];
    CMostTrailSotComData *m_36;
};

class CGTrailController {
public:
    void resetLatest() __asm__("FUN_08ca15de");
    void releaseTrackpoints() __asm__("FUN_08ca1ac4");
    void notifyTrackInfo(unsigned first, unsigned size) __asm__("FUN_08ca1d64");

    int m_0[131];
    int m_524;
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    CAtlasLevelSlot m_544;
    CAtlasLevelSlot m_548;
};

class CGTrailTile {
public:
    CTrailTile *operator->() const __asm__("FUN_08cf0c58");

    CTrailTile *m_0;
};

class CGdbTileElements {
public:
    void clear(int isFilled) __asm__("FUN_0924fe60");

    int m_0;
};

class CGdbTileElementBag {
public:
    void setBroken() __asm__("FUN_08caac9c");

    int m_0[7];
    CGdbTileElements m_28;
    int m_32[45];
    int m_212;
    int m_216;
};

class CMostTrailSotComData {
public:
    CCarRecord *state() __asm__("FUN_081a8b50");
    CCarRecord *error() const __asm__("FUN_081a912c");
    CCarRecord *trailMemory() __asm__("FUN_081a918c");
    CCarRecord *info() const __asm__("FUN_081a91ec");
    CCarRecord *detach() __asm__("FUN_081a9204");
    CCarRecord *update() const __asm__("FUN_081a921c");
    CCarRecord *trackpointMode() __asm__("FUN_081a9234");
};

class CPositionList {
public:
    void construct() __asm__("FUN_08c83c30");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTrailBounds {
public:
    int m_0;
};

class STrailPoint {
public:
    int m_0;
};

class CTrailTile {
public:
    int lastIndex() const __asm__("FUN_08ca15a8");
    void setLastIndex(int index) __asm__("FUN_08ca15ac");
    int size() const __asm__("FUN_08ca15b0");
    unsigned pointsSize() const __asm__("FUN_08ca15b6");
    CTrailBounds &bounds() __asm__("FUN_08ca15bc");
    STrailPoint *getPoints() __asm__("FUN_08ca15d0");

    int m_0[8];
    CTrailBounds m_bounds;
    int m_36[5];
    int m_lastIndex;
    int m_60;
    unsigned m_pointsSize;
    int m_size;
    STrailPoint m_points;
};

void CPositionList::construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

int CTrailTile::lastIndex() const
{
    return m_lastIndex;
}

void CTrailTile::setLastIndex(int index)
{
    m_lastIndex = index;
}

int CTrailTile::size() const
{
    return m_size;
}

unsigned CTrailTile::pointsSize() const
{
    return m_pointsSize;
}

CTrailBounds &CTrailTile::bounds()
{
    return m_bounds;
}

STrailPoint *CTrailTile::getPoints()
{
    return &m_points;
}

void CGTrailController::resetLatest()
{
    m_540 = 0;
    m_524 = 0;
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
}

void CGTrailController::releaseTrackpoints()
{
    m_544.clear();
    m_548.clear();
}

void CGTrailController::notifyTrackInfo(unsigned first, unsigned size)
{
}

void CGMostTrailSotCom::detach()
{
    m_36->detach()->removeAllListeners();
    m_36->detach()->removeListener(this);
    m_36->update()->removeAllListeners();
    m_36->update()->removeListener(this);
    m_36->error()->removeListener(this);
    m_36->info()->removeAllListeners();
    m_36->info()->removeListener(this);
    m_36->trackpointMode()->removeAllListeners();
    m_36->trackpointMode()->removeListener(this);
    m_36->trailMemory()->removeListener(this);
    m_36->state()->removeListener(this);
    m_36->state()->removeAllListeners();
}

void CGdbTileElementBag::setBroken()
{
    m_28.clear(1);
    m_212 = 0;
    m_216 = -1;
}

CTrailTile *CGTrailTile::operator->() const
{
    return m_0;
}
