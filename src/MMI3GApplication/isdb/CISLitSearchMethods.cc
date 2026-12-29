/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGdbRefTableDirectory;
class CISGdbLitDirectory;
class CISLitSearchTarget;
class CLitPoiTile;

class CAtlasLevelSlot {
public:
    void clear() __asm__("FUN_08cc4954");

    int m_0;
};

class CGGdbRouteAdministration {
public:
    void reset() __asm__("FUN_08cbbc40");

    int m_0[7];
};

class CGHeapHandle {
public:
    void release() __asm__("FUN_080b8e10");

    int m_0;
};

class CGdbConvRouteRefIterator {
public:
    void reset() __asm__("FUN_08cbf594");

    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
};

class CGdbCoordinateRectSet {
public:
    void clear() __asm__("FUN_08cae8d8");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGdbRawRoute {
public:
    int getLastPosition(int &x, int &y) __asm__("FUN_08cb8a5c");

    int m_0[44];
    int m_176;
    int m_180;
    int m_184;
};

class CGdbRawRouteData {
public:
    int getLayer() const __asm__("FUN_08c90252");

    int m_0[6];
    int m_layer;
};

class CGdbRefTable {
public:
    unsigned char *getData() __asm__("FUN_08cb6524");

    int m_0[7];
    unsigned char *m_data;
};

class CGdbRefTableDirectoryPointer {
public:
    CGdbRefTableDirectory *operator->() const __asm__("FUN_08cb4c4c");

    CGdbRefTableDirectory *m_0;
};

class CGdbRouteAdministration : public CGGdbRouteAdministration {
public:
    void destroy() __asm__("FUN_08cbbcd4");

    CAtlasLevelSlot m_28;
};

class CGdbTile {
public:
    void freeAll() __asm__("FUN_08cace54");

    int m_0[24];
    CGHeapHandle m_96;
};

class CHeapSingleFileJobPool {
public:
    CHeapSingleFileJobPool *getPool() __asm__("FUN_08cc45b8");
};

class CISGdbLitDirectoryPointer {
public:
    CISGdbLitDirectory *operator->() const __asm__("FUN_08cc4e72");

    CISGdbLitDirectory *m_0;
};

class CISLitColumns {
public:
    int isSorted() const __asm__("FUN_08ccb52c");
};

class CISLitDatabaseIterator {
public:
    const char *getDisplayText() __asm__("FUN_0822c3dc");
};

class CISLitIndexKey {
public:
    int m_0;
};

class CISLitIterator {
public:
    const char *getPhone() const __asm__("FUN_08cd1490");
    const CISLitIndexKey *getIndexKey() const __asm__("FUN_08cd1498");

    int m_0[414];
    char m_phone;
    char m_1657[467];
    CISLitIndexKey m_indexKey;
};

class CISLitLocation {
public:
    void reset() __asm__("FUN_08cc734a");

    int m_0;
    short m_4;
};

class CISLitReader {
public:
    void setNext(int block, unsigned short index) __asm__("FUN_08ccf69c");

    int m_0[5];
    int m_20;
    unsigned short m_24;
};

class CISLitSearch {
public:
    int isCancelled() const __asm__("FUN_08cd15a8");
    const char *getIteratorText(CISLitDatabaseIterator *iterator) __asm__("FUN_08cd31a0");
    int searchRemaining(const char *text, int size) __asm__("FUN_08cd408c");
    int enterTarget(int isKept) __asm__("FUN_08cd9988");
    int enterParentTarget(int index, int isKept) __asm__("FUN_08cda408");

    CISLitSearchTarget *m_0;
};

class CISLitSearchTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int v2() = 0;
};

class CLitPoiTileDb {
public:
    int getNumberOfLayers() const __asm__("FUN_08c9c720");

    int m_0[23];
    unsigned short m_numberOfLayers;
};

class CLitPoiTilePointer {
public:
    CLitPoiTile *getTile() const __asm__("FUN_08cdeed8");

    CLitPoiTile *m_tile;
};

class TGdbElementInfo {
public:
    void setGeometry(int geometry) __asm__("FUN_08cb3d20");

    int m_0[7];
    short m_geometry;
};

int CGdbRawRouteData::getLayer() const
{
    return m_layer;
}

int CLitPoiTileDb::getNumberOfLayers() const
{
    return m_numberOfLayers;
}

void CGdbTile::freeAll()
{
    m_96.release();
}

void CGdbCoordinateRectSet::clear()
{
    m_16 = 0;
    m_0 = 0;
    m_4 = 0;
    m_8 = -1;
    m_12 = -1;
}

void TGdbElementInfo::setGeometry(int geometry)
{
    m_geometry = geometry;
}

CGdbRefTableDirectory *CGdbRefTableDirectoryPointer::operator->() const
{
    return m_0;
}

unsigned char *CGdbRefTable::getData()
{
    return m_data;
}

int CGdbRawRoute::getLastPosition(int &x, int &y)
{
    x = m_180;
    y = m_184;
    return m_176;
}

void CGdbRouteAdministration::destroy()
{
    reset();
    m_28.clear();
}

void CGdbConvRouteRefIterator::reset()
{
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}

CHeapSingleFileJobPool *CHeapSingleFileJobPool::getPool()
{
    return this;
}

CISGdbLitDirectory *CISGdbLitDirectoryPointer::operator->() const
{
    return m_0;
}

void CISLitLocation::reset()
{
    m_0 = -1;
    m_4 = -1;
}

int CISLitColumns::isSorted() const
{
    return 0;
}

void CISLitReader::setNext(int block, unsigned short index)
{
    m_20 = block;
    m_24 = index;
}

const char *CISLitIterator::getPhone() const
{
    return &m_phone;
}

const CISLitIndexKey *CISLitIterator::getIndexKey() const
{
    return &m_indexKey;
}

int CISLitSearch::isCancelled() const
{
    return m_0->v2();
}

const char *CISLitSearch::getIteratorText(CISLitDatabaseIterator *iterator)
{
    return iterator->getDisplayText();
}

int CISLitSearch::searchRemaining(const char *text, int size)
{
    return 0;
}

int CISLitSearch::enterParentTarget(int index, int isKept)
{
    return enterTarget(isKept);
}

CLitPoiTile *CLitPoiTilePointer::getTile() const
{
    return m_tile;
}
